#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    int p1, p2, p3;
    cin>> p1 >> p2 >> p3;
    
    if (p1 >= p2 && p1>= p3 && p2>=p3){ 
    cout << p3 << p2 << p1 <<  endl;
    }
    
    else if (p2 >= p1 && p1>= p3 && p2>=p3){
            cout << p3 << p1 << p2 <<  endl;
        }
    else if (p3 >= p1 && p3>= p2 && p2>=p1){
            cout << p1 << p2 << p3 <<  endl;
        }
    else if (p1 >= p3 && p3>= p2){
            cout << p2 << p3 << p1 <<  endl;
        }
    else if (p2 >= p3 && p3>= p1){
            cout << p1 << p3 << p2 <<  endl;
        }
    else if (p3 >= p1 && p1>= p2){
            cout << p2 << p1 << p3 <<  endl;
        }

    return 0;
}
