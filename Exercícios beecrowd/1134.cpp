
#include <bits/stdc++.h>
using namespace std;

int main(){
    int somaa=0, somag=0, somad=0;
   while(true){
    int x;
    cin >> x;
    if(x==1){
        somaa++;
    }
    else if(x==2){
        somag++;
    }
    else if(x==3){
        somad++;
    }
    else if(x==4){
        break;
    }
   }
   cout << "MUITO OBRIGADO" << endl;
   cout << "Alcool: " << somaa << endl;
   cout << "Gasolina: " << somag << endl;
   cout << "Diesel: " << somad << endl;
    return 0;
}
