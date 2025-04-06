#include <bits/stdc++.h>
 using namespace std;
 
int main() {
//Ler uma coluna da matriz
int c;
cin >> c;

// Ler um caracter maiusculo indicando a operaçaão S M (soma ou media)
char t;
cin >> t;

// Ler 144 valores double que compoêm a matriz
double m[12][12];
for(int i=0;i<12;i++){
    for(int j=0;j<12;j++){
        cin >> m[i][j];
    }
}
// Calculo que foi pedido
double soma=0;
for(int i=0;i<12;i++){
    soma+= m[i][c];
}
//Imprimir com uma casa virgula
if(t=='S'){
    cout << fixed << setprecision(1) << soma << endl;
}
else if(t =='M'){
    cout << fixed << setprecision(1) << soma/12.0 << endl;
}
    return 0;
}