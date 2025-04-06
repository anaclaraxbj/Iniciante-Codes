#include <bits/stdc++.h>
using namespace std;

int main(){
   int vet[5];
   int totalp=0, totali=0, totalps=0, totaln=0;
   for(int i=0; i<5; i++){
    cin >> vet[i];
    if(vet[i]%2==0){
totalp ++;
    }
    else{
        totali ++;
    }
    if(vet[i]>0){
        totalps ++;
            }
            else if(vet[i] <0){
                totaln++;
            }
   }
cout << totalp << " valor(es) par(es)" << endl;
cout << totali << " valor(es) impar(es)" << endl;
cout << totalps << " valor(es) positivo(s)" << endl;
cout << totaln << " valor(es) negativo(s)" << endl;
    return 0;
}