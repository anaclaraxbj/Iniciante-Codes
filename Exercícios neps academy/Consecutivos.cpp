#include <iostream>
using namespace std;

int main(){
    int N;
    cin >> N;
    
    // Leitura do primeiro valor e inicialização dos contadores
    int valor, anterior;
    cin >> anterior;
    int atualCount = 1, maxCount = 1;
    
    // Processa os demais valores
    for (int i = 1; i < N; i++){
        cin >> valor;
        if (valor == anterior){
            atualCount++;
        } else {
            if (atualCount > maxCount)
                maxCount = atualCount;
            atualCount = 1;
        }
        anterior = valor;
    }
    
    // Verifica se a última sequência é a maior
    if (atualCount > maxCount)
        maxCount = atualCount;
    
    cout << maxCount << endl;
    
    return 0;
}
