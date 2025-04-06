#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    
    vector<int> tabuleiro(n);
    for (int i = 0; i < n; i++){
        cin >> tabuleiro[i];
    }
    
    for (int i = 0; i < n; i++){
        int soma = tabuleiro[i]; // conta a própria célula
        if(i - 1 >= 0){           // se existir célula à esquerda
            soma += tabuleiro[i - 1];
        }
        if(i + 1 < n){            // se existir célula à direita
            soma += tabuleiro[i + 1];
        }
        cout << soma << endl;
    }
    
    return 0;
}
