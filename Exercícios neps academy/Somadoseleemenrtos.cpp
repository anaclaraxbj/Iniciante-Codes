
#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int x,soma=0;
    for(int i=0; i<n; i++){
        cin >> x;
        soma+=x;
    }
   cout << soma << endl;
    return 0;
}
