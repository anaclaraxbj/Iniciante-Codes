#include <bits/stdc++.h>
using namespace std;

int soma_vetor(int n, int v[]) {
    int soma = 0; // Inicializa a soma com 0
    for (int i = 0; i < n; i++) {
        soma += v[i]; // Soma os elementos do vetor
    }
    return soma; // Retorna o valor total
}

int main() {
    int n, v[100100];
    cin >> n; // Lê o tamanho do vetor
    
    for (int i = 0; i < n; i++) {
        cin >> v[i]; // Lê os elementos do vetor
    }
    
    cout << soma_vetor(n, v) << "\n"; // Chama a função e exibe o resultado
    return 0; // Corrigido o ponto e vírgula
}
