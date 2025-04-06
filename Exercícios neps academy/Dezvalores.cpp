#include <bits/stdc++.h>

using namespace std;

int main() {
    int x;
    cin >> x;
    
    for (int i = 1; i <= 10; i++) {
        cout << x + i;
        if (i < 10) {
            cout << " "; 
        }
    }
    cout << endl; 

    return 0;
}