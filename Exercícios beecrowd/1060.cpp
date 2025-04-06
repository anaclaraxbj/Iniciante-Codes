
#include <bits/stdc++.h>
using namespace std;

int main(){
   double v[6];
   int soma=0;
   for(int i=0; i<6; i++){
    cin >>v[i];
   }
   for(int i=0; i<6; i++){
    if(v[i]>0){
        soma++;
    }
   }
   cout << soma << " valores positivos" << endl;
    return 0;
}