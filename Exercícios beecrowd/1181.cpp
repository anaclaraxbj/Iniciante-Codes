#include <bits/stdc++.h>
 using namespace std;
 
int main() {
//Ler uma linha da matriz
int l;
cin >> l;
// Ler um caracter maiusculo indicando a operaçaão S M (soma ou media)
char c;
cin >> c;
// Ler 144 valores double que compoêm a matriz
double m[12][12];

for(int i=0;i<12;i++){
    for(int j=0; j<12; j++){
        cin >> m[i][j];
    }
}
double soma=0;

    for(int j=0; j<12; j++){
                soma+= m[l][j];
            }

// Calculo que foi pedido
//Imprimir com uma casa virgula
if(c=='S'){
    cout << fixed << setprecision(1) << soma << endl;
}
else if(c=='M'){
    cout << fixed << setprecision(1) << soma/12.0 << endl;
}

    return 0;
}