#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;
    int m=0;
    for(int i=0; i<(b/a); i++){
        for(int l=0; l<a; l++){
            m++;
            cout << m;
            if (m%a!=0){
                cout << " ";
            }
        }
        cout << endl;
       
    }
  
    return 0;
}
