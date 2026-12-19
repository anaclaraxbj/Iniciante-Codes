#include <iostream>
#include <vector>
using namespace std;

int main(){
    int N;
    cin >> N;
    
    // Cria uma matriz (vetor de vetores) com N linhas e 3 colunas.
    int matriz[N][3];
    // Preenche a matriz: em cada linha i (0-indexado), armazenamos:
    // coluna 0: i+1
    // coluna 1: (i+1)²
    // coluna 2: (i+1)³
    for (int i = 0; i < N; i++){
        int num = i + 1;
        matriz[i][0] = num;
        matriz[i][1] = num * num;
        matriz[i][2] = num * num * num;
    }
    
    // Imprime a matriz, cada linha com os 3 valores separados por espaço.
    for (int i = 0; i < N; i++){
        cout << matriz[i][0] << " " << matriz[i][1] << " " << matriz[i][2] << "\n";
    }
    
    return 0;
}
