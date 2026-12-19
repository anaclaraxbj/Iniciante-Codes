#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
   int a;
   char b;
   int r=0, s=0, c=0,total=0;

    for(int i=0; i<n; i++){
      cin >> a;
      cin >>b;
      if(b=='R'){
        r+=a;
      }
      else if(b== 'S'){
        s+=a;
      }
      else if(b== 'C'){
        c+=a;
      }
      total+=a;
    }
     double pc= (c*100.0)/total;
     double pr= (r*100.0)/total;
     double ps= (s*100.0)/total;
   cout << "Total: " << total << " cobaias" << endl;
   cout << "Total de coelhos: " << c  << endl;
   cout << "Total de ratos: " << r  << endl;
   cout << "Total de sapos: " << s  << endl;
   cout << fixed << setprecision(2) << "Percentual de coelhos: " << pc << " %" << endl;
   cout << fixed << setprecision(2) << "Percentual de ratos: " << pr << " %" << endl;
   cout << fixed << setprecision(2) << "Percentual de sapos: " << ps << " %" << endl;
   
   
    return 0;
}