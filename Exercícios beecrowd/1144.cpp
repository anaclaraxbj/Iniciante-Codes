#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    
    // Criamos uma matriz com 2*n linhas e 3 colunas.
    int mat[2 * n][3];
    
    // Preenche as linhas pares: índices 0, 2, 4, ... até 2*n - 2.
    // O número correspondente é (i/2 + 1).
    for (int i = 0; i < 2 * n; i += 2) {
        int num = (i / 2 )+ 1;
        mat[i][0] = num;
        mat[i][1] = num * num;
        mat[i][2] = num * num * num;
    }
    
    // Preenche as linhas ímpares: índices 1, 3, 5, ... até 2*n - 1.
    // Utiliza o mesmo número da linha par anterior.
    for (int i = 1; i < 2 * n; i += 2) {
        int num = (i / 2 )+ 1; // i/2 é inteiro (por exemplo, para i=1, i/2 = 0)
        mat[i][0] = num;
        mat[i][1] = (num * num) + 1;
        mat[i][2] = (num * num * num) + 1;
    }
    
    // Imprime a matriz
    for (int i = 0; i < 2 * n; i++) {
        cout << mat[i][0] << " " << mat[i][1] << " " << mat[i][2] << "\n";
    }
    
    return 0;
}
