#include <bits/stdc++.h>
using namespace std;

int fat(int a){
    if(a==1){
        return 1;
    }
    return a* fat (a-1);
}
int main() {
    int n;
    cin >> n;
    int fato= fat(n);
    cout << fato << endl;
    return 0;
}
