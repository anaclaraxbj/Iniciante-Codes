#include <bits/stdc++.h>
using namespace std;

int main(){
   string s;
   cin >> s;
   
   char c;
   cin >> c;
   int aux=0;
   for(int i=0; i< s.size(); i++){
    if(c == s.at(i)){
        aux++;
    }
   }
   
   cout << aux << endl;
    return 0;
}
