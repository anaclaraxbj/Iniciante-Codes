#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    int i;
    int contagem=0;
    double x;
    
    for (i=1; i<=8; i++){
       cin >> x;
       if (x>1.80){
           contagem++;
       }
    }
    cout << contagem << " jogadores encontrados" << endl;
    return 0;
}