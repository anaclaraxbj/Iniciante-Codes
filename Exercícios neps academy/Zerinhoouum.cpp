#include <bits/stdc++.h>
using namespace std;

int main(){
  int a, b, c;
  cin >> a >> b >> c;
  if(a==b && b==a && c==a){
    cout << "*" << endl;
  }
  if(a==b && b==a && c!=a){
    cout << "C" << endl;
  }
  if(a==c && b!=a && c==a){
    cout << "B" << endl;
  }
  if(a!=c && b==c && c==b){
    cout << "A" << endl;
  }
    return 0;
}
