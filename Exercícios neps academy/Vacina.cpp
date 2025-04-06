#include <iostream>
using namespace std;

int main(){
   //Definir qual tamanho do vetor
   int n, m;
   cin >> n >> m;

   int doses[101][101];
   int max=0;

   //Ler o valor de cada posição da matriz
   for (int i=0; i < n; i++){
    for(int j=0; j < m; j++){
        cin >> doses[i][j];
        //Verificar qual é o maior
        if(doses[i][j]> max){
            max= doses[i][j];
        }
   }
}
   //Fazer o cálculo
   int total=0;
   for (int i=0; i < n; i++){
    for(int j=0; j < m; j++){
       total += max - doses[i][j];
    }
   }
   //Mostrar a diferença entre a maior dose do somátorio total de todas as doses
   cout << total << endl;  

   return 0;
}
