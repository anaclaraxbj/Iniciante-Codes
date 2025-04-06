#include <bits/stdc++.h>

using namespace std;

int main(){
    int x, y, z;
    
    cin >> x >> y >> z;
    int soma=0;

    if (x %2 == 0 || x %5 == 0 && x%2 !=0){
        soma ++;
    }
    if (y %2 ==0 ||y %5 == 0 && y%2 !=0){
        soma ++;
    }
    if (z%2== 0 ||z%5 == 0 && z%2 !=0){
        soma ++;
    }
    
    cout << soma << endl;
    
    return 0;
}