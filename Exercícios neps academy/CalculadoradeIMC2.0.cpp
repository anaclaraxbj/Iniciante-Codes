#include<bits/stdc++.h>
using namespace std;

int main(){
   int n;
   cin >> n; //Quantidade de pessoas que vão ser comparadas
   struct IMC{
    int idade;
    double peso, altura;
   }; //Estrutura
   IMC p[n]; // Pessoas 
   double cal;// Inteiro para calcular o IMC 
   double maior= -20;// Número que vai ser comparado
   int idademaior; // Resultado
   for(int i=0; i<n; i++){ 
    cin >> p[i].idade >> p[i].peso >> p[i].altura; // Leitura da idade, peso e altura de cada pessoa.
    cal= p[i].peso/(p[i].altura * p[i].altura); // Cálculo do IMC
    if(cal > maior){ 
        maior= cal; 
        idademaior= p[i].idade; // Se o IMC da pessoa i for maior, então a idade dela vai para essa variável.
    } // Compara qual IMC é maior
   }
   cout << "A pessoa com o maior IMC tem " << idademaior << " anos." << endl; // Saída
return 0;

}
