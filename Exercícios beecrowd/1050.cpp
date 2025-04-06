#include <bits/stdc++.h>
using namespace std;

int main(){
   int ddd;
   cin >> ddd;
   string total={"a"};
   int vet[8]={61, 71, 11, 21,32,19,27,31};
   string est[8]={"Brasilia", "Salvador", "Sao Paulo", "Rio de Janeiro", "Juiz de Fora", "Campinas", "Vitoria", "Belo Horizonte"};
   for(int i=0; i<8; i++){
    if(ddd==vet[i]){
        total=est[i];
    }
   }
   if(total== "a"){
    cout << "DDD nao cadastrado" << endl;
   }
  else{
    cout << total << endl;
  } 
    return 0;
}
