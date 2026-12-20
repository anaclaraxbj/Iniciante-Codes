#include<bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);

   int n, q; //Inteiros representando: N tamanho do vetor, Q a quantidade de consultas.
 
   cin >> n >> q; // Leitura dos dados.
   vector<int> vet(n);
   vector<int> vetaux;

   for(int i=0; i<n; i++){
    cin >> vet[i]; // Leitura do vetor
   }

   vetaux.push_back(vet.at(0));

   for(int i=1; i< n; i++){
    vetaux.push_back(vetaux.at(i-1)+ vet.at(i));
   }

   for(int i=0; i<q; i++){
   int l, r, result; // L representa o inicio do intervalor e R o final.
   cin >> l >> r;
   if(l==0){
    result= vetaux.at(r);
 }
 else{
    result= vetaux.at(r) - vetaux.at(l-1);
 }
 cout << result << endl;
   }
return 0;

}
