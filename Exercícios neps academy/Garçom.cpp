#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int l, c, soma=0;
    for (int i=0; i<n; i++){
        cin >> l;
        cin >> c;
        if(l>c){
            soma+=c;
        }
        }
        cout << soma << endl;
    return 0;
}