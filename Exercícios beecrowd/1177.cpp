#include <bits/stdc++.h>
using namespace std;

int main (){
   int t;
   cin >> t;
   int v[1000];
  for(int i=0;i<1000;i++){
    v[i]=i%t;
    cout << "N[" << i << "] = " << v[i] << endl;
  }
    return 0;
}