#include <bits/stdc++.h>

using namespace std;

int main() {
    int x;
     int erros=0;
    while (true) {
        cin >> x;
        if (x == 2018) {
           break;
           }
           else {
               erros++;
           }
    }
    
    cout << erros << endl;
     
    return 0;
}