#include <bits/stdc++.h>
using namespace std;

int main(){
   int vet[5];
   int total=0;
   for(int i=0; i<5; i++){
    cin >> vet[i];
    if(vet[i]%2==0){
total ++;
    }
   }
cout << total << " valores pares" << endl;
    return 0;
}