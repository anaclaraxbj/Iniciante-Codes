#include <iostream>
using namespace std;

int main(){
    //entrar 10 valores int
    int vet[10];
    int a=0;
    for(int i=0; i<10;i++){
        cin >> vet[i];
    }
    //verificar qual é par e ímpar
    for(int i=0; i<10;i++){
        if(vet[i]%2==0){
        a=vet[i];
        cout << a << " " ;
        }
    
}
cout << endl;
    for(int i=0; i<10;i++){
        if(vet[i]%2!=0){
     
        cout << vet[i] << " ";
    }
}
   
   return 0;
}
