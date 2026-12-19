#include <bits/stdc++.h>
using namespace std;

int main(){
    double i=0;
    double j=0;
    for(int a=0; a<3; a++){
        j=j+1;
        cout << "I=" << i << " J=" <<j << endl;
       }
   for(int b=1; b<=10; b++){
    j=0+(0.2*b);
    i=0+(0.2*b);
    for(int a=0; a<3; a++){
        j=j+1;
    cout << "I=" << i << " J=" <<j << endl;
   }
}
    return 0;
}