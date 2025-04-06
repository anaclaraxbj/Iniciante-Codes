
#include <bits/stdc++.h>
using namespace std;

int main(){
   int n;
   cin >> n;
   int p;
   char c;
   cin >> p >>c;
   int q;
   cin >> q;
   int soma, multip;
   if(c=='*'){
    multip= p*q;
    if(multip>n){
        cout << "OVERFLOW" << endl;
    }
    else{
        cout << "OK" << endl;
    }
   }
   else{
    soma= p+q;
    if(soma>n){
        cout << "OVERFLOW" << endl;
    }
    else{
        cout << "OK" << endl;
    }
   }
   
    return 0;
}
