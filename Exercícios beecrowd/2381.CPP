#include<bits/stdc++.h>
using namespace std;

int main(){
   int n;
   cin >> n;
   int k;
   cin >> k;
   string vet[n];
   for (int i=0; i < n; i++){
    cin >> vet[i];
   }
   sort(vet, vet+n);

   cout << vet[k-1] << endl;
return 0;
}
