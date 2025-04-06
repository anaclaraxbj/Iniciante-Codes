#include <bits/stdc++.h>
using namespace std;

int main(){
   string s;
   cin >> s;
   cout << "Vogais: ";
   for(int i=0; i<s.size(); i++){
    if(s.at(i)== 'a'|| s.at(i)== 'e'|| s.at(i)== 'i'|| s.at(i)== 'o' || s.at(i)== 'u'){
        cout << s.at(i);
    }
   
   }
   cout << endl;
   cout << "Consoantes: ";
   for(int i=0; i<s.size(); i++){
    if(s.at(i)== 'a'|| s.at(i)== 'e'|| s.at(i)== 'i'|| s.at(i)== 'o' || s.at(i)== 'u'){
    }
    else{
        cout << s.at(i);
    }
   
   }
   cout << endl;
    return 0;
}
