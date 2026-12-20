#include<bits/stdc++.h>
using namespace std;

int main(){
   int n;
   cin >> n;
   int v[n], imp[n], par[n];
   for(int i=0; i<n; i++){
    cin >> v[i];
   }
   int t=0,l=0;
   for(int i=0; i<n; i++){
    if(v[i]%2!=0){
        imp[t]=v[i];
        t++;
    }
    else{
        par[l]= v[i];
        l++;
    }
   }
   sort(imp, imp+ t);
   for(int i=0; i<t; i++){
    cout << imp[i] << " ";
   }
   for(int i=0; i<l; i++){
    cout << par[i] << " ";
   }
   cout << endl;
return 0;
}
