#include<bits/stdc++.h>

using namespace std;

struct F1{
    string nome;
    int ponto;
   }; //Estrutura
bool ordenaponto(F1 a, F1 b){
    if(a.ponto> b.ponto){
        return a.ponto;
    }
    return a.nome > b.nome;
}

int main(){
   int n;
   cin >> n; //Quantidade de pilotos no total
   F1 p[n]; // Vetor de pilotos 

   for(int i=0; i<n; i++){ 
    cin >> p[i].nome >> p[i].ponto; // Leitura do nome e ponto de cada piloto.
    odernaponto(p[i].nome, p[i].ponto);
   }
   
return 0;

}
