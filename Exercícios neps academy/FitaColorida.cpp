#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    
    vector<int> fita(n);
    const int INF = 1e9; // valor grande para representar "infinito"
    
    // Leitura da fita e inicialização:
    // Se a célula estiver com -1 (não colorido), atribuímos INF; se for 0, mantemos 0.
    for (int i = 0; i < n; i++){
        cin >> fita[i];
        if(fita[i] == -1)
            fita[i] = INF;
    }
    
    // Primeira passagem: da esquerda para a direita
    for (int i = 1; i < n; i++){
        fita[i] = min(fita[i], fita[i-1] + 1);
    }
    
    // Segunda passagem: da direita para a esquerda
    for (int i = n - 2; i >= 0; i--){
        fita[i] = min(fita[i], fita[i+1] + 1);
    }
    
    // Agora, para cada célula, se a distância for maior ou igual a 9, o tom é 9
    // Caso contrário, o tom é a própria distância.
    for (int i = 0; i < n; i++){
        if(fita[i] >= 9)
            fita[i] = 9;
        // Se a célula era originalmente 0, ela já está correta.
    }
    
    // Imprime a fita colorida
    for (int i = 0; i < n; i++){
        cout << fita[i];
        if(i < n - 1)
            cout << " ";
    }
    cout << endl;
    
    return 0;
}
