#include <bits/stdc++.h>
using namespace std;

int main() {
    while(true){
        int x;
        cin >> x;
        if(x==0){
            break;
        }
        int par=0;
        int a=0;
        for(int i=x; a<5; i++){
           
            if(i%2==0){
                par+=i;
                a++;
            }
        }
        cout << par << endl;
    }

    return 0;
}
