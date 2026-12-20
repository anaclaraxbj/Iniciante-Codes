#include <bits/stdc++.h>
using namespace std;

int main(){
    string a;
    cin >> a;
    string b= a;
    int t= a.size()-1;
    int n= a.size()-1;
    for(int i=0; i<n; i++){
        b.at(i)=a.at(t);
        t--;
    }
    if(b==a){
        cout << "eh palindromo" << endl;
    }
    else{
        cout << "nao eh palindromo" << endl;
    }
   return 0;
}
