#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;
    int resu;
    if(a==b){
        resu=c;
    }
    else if(b==c){
        resu=a;
    }
    else if(c==a){
        resu=b;
    }
    cout << resu << endl;
    return 0;
}
