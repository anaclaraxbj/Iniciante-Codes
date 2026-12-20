#include<bits/stdc++.h>

using namespace std;

struct CRI{
    char comp;
    string nome;
   }; //Estrutura

int main(){
   int n;
   cin >> n; //Quantidade de crianças que estão na lista
   CRI c[n]; // Vetor de crianças 
   int compb=0, compm=0; // Variável para declarar as crianças que se comportaram bem e as que não se comportaram.
   for(int i=0; i<n; i++){ 
    cin >> c[i].comp >> c[i].nome; // Leitura da comportamento e nome de cada criança.
    if(c[i].comp== '+'){
        compb++;
    }
    else{
        compm++;
    } // Cálculo de comportamento
   }
  
   string temp;
 for(int i=0; i<n-1; i++){ 
     for(int j=0; j<n-1; j++){ 
        if(c[j].nome > c[j+1].nome){
            temp= c[j].nome;
            c[j].nome= c[j+1].nome;
            c[j+1].nome= temp;
                }
     }
   } //Ordenação por ordem alfabética.

   for(int i=0; i<n; i++){
    cout << c[i].nome << endl;
   }
   cout << "Se comportaram: " << compb << " | Nao se comportaram: " << compm << endl; // Saída
return 0;

}
