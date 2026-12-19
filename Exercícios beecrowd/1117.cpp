
#include <bits/stdc++.h>
using namespace std;

int main(){
    double nota;
    double soma = 0;
    int validas = 0;
    
    while(validas < 2){
        cin >> nota;
        if(nota >= 0 && nota <= 10){
            soma += nota;
            validas++;
        } else {
            cout << "nota invalida" << endl;
        }
    }
    
    double media = soma / 2.0;
    cout << fixed << setprecision(2) << "media = " << media << endl;
    
    return 0;
}
