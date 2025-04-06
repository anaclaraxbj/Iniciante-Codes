#include <bits/stdc++.h>
using namespace std;

int main (){
    int vet[10], menor=100;
    for (int i=0; i<10; i++){
        cin >> vet[i];
        if (vet[i]< menor){
            menor= vet[i];
        }
    }
    cout << "Menor: " << menor << endl;
    cout << "Ocorrencias: ";

    for (int i=0; i<10; i++){
        if (vet[i] == menor){
            cout << i << " ";
        }
    }
    cout << endl;
    for (int i=0; i<10; i++){
        if (vet[i]== menor){
            vet [i]= -1;
        }
        cout << vet [i] << " ";
    }
    return 0;
}