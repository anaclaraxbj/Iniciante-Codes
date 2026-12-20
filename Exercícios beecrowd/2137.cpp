#include<bits/stdc++.h>
using namespace std;

int main(){
   int n;
   while(cin >> n){
    string cod[n];
    for(int i=0; i <n; i++){
        cin >> cod[i];
    }
    sort(cod, cod+n);
    for(int i=0; i <n; i++){
        cout << cod[i] << endl;
    }
   }
return 0;
}

