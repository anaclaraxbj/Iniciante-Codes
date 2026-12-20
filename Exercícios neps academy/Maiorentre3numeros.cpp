#include<bits/stdc++.h>
using namespace std;

int main(){
   int m;
   cin >> m;
   int v[m];
   for(int i=0; i <m; i++){
   cin >> v[i];
   }
   sort (v, v+m);
     for(int i=0; i <m; i++){
   cout << v[i] ;
   }
   cout << endl;
return 0;
}
