#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ARQUIVO_ESTOQUE "inventory.txt"
#define TAM_NOME 100
#define MAX_ITENS 1000

typedef struct {
    char nome[TAM_NOME];
    int quantidade;
} Item;

void limparBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

void removerQuebraLinha(char *str) {
    size_t len = strlen(str);
    while (len > 0 && (str[len - 1] == '\n' || str[len - 1] == '\r')) {
        str[len - 1] = '\0';
        len--;
    }
}

int carregarEstoque(Item itens[], int maxItens) {
    FILE *arquivo = fopen(ARQUIVO_ESTOQUE, "r");
    if (arquivo == NULL) {
        return 0;
    }

    int count = 0;
    char linha[TAM_NOME];

    while (count < maxItens && fgets(itens[count].nome, TAM_NOME, arquivo) != NULL) {
        removerQuebraLinha(itens[count].nome);
        if (strlen(itens[count].nome) == 0) {
            continue;
        }

        if (fgets(linha, sizeof(linha), arquivo) != NULL) {
            itens[count].quantidade = atoi(linha);
            count++;
        } else {
            break;
        }
    }

    fclose(arquivo);
    return count;
}

int salvarEstoque(Item itens[], int count) {
    FILE *arquivo = fopen(ARQUIVO_ESTOQUE, "w");
    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo %s para escrita.\n", ARQUIVO_ESTOQUE);
        return 0;
    }

    for (int i = 0; i < count; i++) {
        fprintf(arquivo, "%s\n%d\n", itens[i].nome, itens[i].quantidade);
    }

    fclose(arquivo);
    return 1;
}

void exibirMenu(void) {
    printf("================================\n");
    printf("   Controle de Estoque\n");
    printf("================================\n");
    printf("Selecione uma opção:\n");
    printf("1. Adicionar Item\n");
    printf("2. Remover Item\n");
    printf("3. Listar Estoque\n");
    printf("4. Sair\n");
}

int lerOpcaoMenu(void) {
    int opcao;
    char linha[64];

    while (1) {
        printf("Opção: ");
        if (fgets(linha, sizeof(linha), stdin) == NULL) {
            return 4;
        }

        char extra;
        if (sscanf(linha, " %d %c", &opcao, &extra) == 1 && opcao >= 1 && opcao <= 4) {
            return opcao;
        }

        printf("Opção inválida! Tente novamente.\n");
    }
}

void adicionarItem(void) {
    Item itens[MAX_ITENS];
    int count = carregarEstoque(itens, MAX_ITENS);
    char nome[TAM_NOME];
    int quantidade;

    printf("Digite o nome do item: ");
    if (fgets(nome, sizeof(nome), stdin) == NULL) {
        return;
    }
    removerQuebraLinha(nome);

    printf("Digite a quantidade: ");
    if (scanf("%d", &quantidade) != 1) {
        limparBuffer();
        printf("Quantidade inválida!\n");
        return;
    }
    limparBuffer();

    int encontrado = 0;
    for (int i = 0; i < count; i++) {
        if (strcmp(itens[i].nome, nome) == 0) {
            itens[i].quantidade += quantidade;
            encontrado = 1;
            break;
        }
    }

    if (!encontrado && count < MAX_ITENS) {
        strncpy(itens[count].nome, nome, TAM_NOME - 1);
        itens[count].nome[TAM_NOME - 1] = '\0';
        itens[count].quantidade = quantidade;
        count++;
    }

    if (salvarEstoque(itens, count)) {
        printf("Item adicionado com sucesso!\n");
    }
}

void removerItem(void) {
    Item itens[MAX_ITENS];
    int count = carregarEstoque(itens, MAX_ITENS);
    char nome[TAM_NOME];
    int qtdRemover;

    printf("Digite o nome do item: ");
    if (fgets(nome, sizeof(nome), stdin) == NULL) {
        return;
    }
    removerQuebraLinha(nome);

    printf("Digite a quantidade a ser removida: ");
    if (scanf("%d", &qtdRemover) != 1) {
        limparBuffer();
        printf("Quantidade inválida!\n");
        return;
    }
    limparBuffer();

    int indice = -1;
    for (int i = 0; i < count; i++) {
        if (strcmp(itens[i].nome, nome) == 0) {
            indice = i;
            break;
        }
    }

    if (indice == -1) {
        printf("Item não encontrado.\n");
        return;
    }

    if (qtdRemover > itens[indice].quantidade) {
        printf("Estoque insuficiente. Quantidade disponível: %d\n", itens[indice].quantidade);
        return;
    }

    itens[indice].quantidade -= qtdRemover;

    if (itens[indice].quantidade == 0) {
        for (int i = indice; i < count - 1; i++) {
            itens[i] = itens[i + 1];
        }
        count--;
        if (salvarEstoque(itens, count)) {
            printf("Item removido do estoque!\n");
        }
    } else {
        if (salvarEstoque(itens, count)) {
            printf("Quantidade atualizada com sucesso!\n");
        }
    }
}

void listarEstoque(void) {
    Item itens[MAX_ITENS];
    int count = carregarEstoque(itens, MAX_ITENS);

    if (count == 0) {
        printf("O estoque está vazio.\n");
        return;
    }

    printf("=============================\n");
    printf("        Estoque Atual\n");
    printf("=============================\n");

    for (int i = 0; i < count; i++) {
        printf("Nome: %s\n", itens[i].nome);
        printf("Quantidade: %d\n", itens[i].quantidade);
        if (i < count - 1) {
            printf("\n");
        }
    }
}

int desejaContinuar(void) {
    char resposta[32];
    printf("Deseja realizar outra operação? (s/n): ");
    if (fgets(resposta, sizeof(resposta), stdin) == NULL) {
        return 0;
    }
    return (tolower((unsigned char)resposta[0]) == 's');
}

int main(void) {
    int opcao;

    while (1) {
        exibirMenu();
        opcao = lerOpcaoMenu();

        if (opcao == 4) {
            break;
        }

        switch (opcao) {
            case 1:
                adicionarItem();
                break;
            case 2:
                removerItem();
                break;
            case 3:
                listarEstoque();
                break;
        }

        if (!desejaContinuar()) {
            break;
        }
    }

    printf("Obrigado por usar o Controle de Estoques! Até a próxima.\n");
    return 0;
}