#include <bits/stdc++.h>
using namespace std;

int main(){
    int a, b, c;
    int menor=2222222222222222220, maior=-222222222222220, meio=0;
    cin >> a >> b >> c;
    if(a < b && b < c){
        menor=a;
        meio=b;
        maior=c;
    }
    if(b < c && c < a){
        menor=b;
        meio=c;
        maior=a;
    }
    if(b < a  && a < c){
        menor=b;
        meio=a;
        maior=c;
    }
    if(c < a && a < b){
        menor=c;
        meio=a;
        maior=b;
    }
    if(c < b && b < a){
        menor=c;
        meio=b;
        maior=a;
    }
    if(a < c  && c < b){
        menor=a;
        meio=c;
        maior=b;
    }

cout << menor << endl;
cout << meio << endl;
cout << maior << endl;
cout << endl;
cout << a << endl;
cout << b << endl;
cout << c << endl;
        return 0;
}