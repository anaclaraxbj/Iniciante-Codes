#include <bits/stdc++.h>
using namespace std;

int main(){
    int i=1, j=8;
    for(int a=0; a<3; a++){
        j=j-1;
        cout << "I=" << i << " J=" <<j << endl;
       }
   for(int b=1; b<=4; b++){
    i=i+2;
    j=8;
    for(int a=0; a<3; a++){
        
        j= j-1;
    cout << "I=" << i << " J=" <<j << endl;
   }
}
    return 0;
}