#include <bits/stdc++.h>
using namespace std;

int main() {
   double x, soma=0;
   int cnt=0;

   while(cin >> x && x> 0){
    soma+=x;
    cnt ++;
   }

   if(cnt>0){
    double media= soma / cnt;
    cout << fixed << setprecision(2) << media << endl;
   }
    return 0;
}
