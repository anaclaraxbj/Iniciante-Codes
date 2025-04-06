#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    int l, c, soma;
    cin >> l >> c;
    soma= (l+ c);
   
    if (soma%2 == 0) {
        cout << "1" << endl;
    }
    if (soma%2 == 1) {
        cout << "0" << endl;
    }
    return 0;
}