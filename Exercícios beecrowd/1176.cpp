#include <bits/stdc++.h>
using namespace std;

int main (){
   long long int fib[61];
   
   fib[0]=0;
    fib[1]=1;
    

   for (int i=2; i<=60;i++){
   fib[i]= fib[i-1] + fib[i-2];  
   }
   long long int t;
   cin >> t;

   long long int num[t];
    for(int a=0; a<t;a++){
      cin >> num[a];
       }

    for(int a=0; a<t;a++){
       cout << "Fib(" << num[a] << ") = " << fib[num[a]] << endl;
       }
    return 0;
}