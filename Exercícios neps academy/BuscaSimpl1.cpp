#include <iostream>
using namespace std;

int main(){
  //Entrar 10 inteiros, armazenar no vetor
  int vet[10];
  for(int i=0;i<10;i++){
    cin >> vet[i];
  }
  //Entrar um x inteiro
  int x;
  cin >> x;
  //SIM se o x aparece no vetor NAO se não
  int sim=0;
  for(int i=0;i<10;i++){
    if(x== vet[i]){
        sim=1;
    }
  }
  if(sim==1){
    cout << "SIM" << endl;
  }
  else{
    cout << "NAO" << endl;
  }
   return 0;
}
