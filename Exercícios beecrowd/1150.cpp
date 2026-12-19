#include <bits/stdc++.h>
using namespace std;

int main() {
    int x;
    cin >> x;
    while(true){
        int z;
        cin >> z;
        if(z<=x){
            continue;
        }
        int resu=0;
        int temp=0;
       while(true){
        resu+=x;
        x++;
        temp ++;
        if (resu>z){
            break;
        }
       }
    
        cout << temp << endl;
        break;
    }
    return 0;
}
