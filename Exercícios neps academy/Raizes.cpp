#include <bits/stdc++.h>
using namespace std;

int main(){
   int n;
   cin >> n;
   double j[n];
   for(int i=0; i< n; i++){
    cin >> j[i];
   }
   for(int i=0; i< n; i++){
    cout << fixed << setprecision(4) << sqrt(j[i]);
   }
    return 0;
}
