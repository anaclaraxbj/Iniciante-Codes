
#include <bits/stdc++.h>
using namespace std;

int main(){
    int x, y;
    cin >> x >> y;
    int menor=min(x,y);
    int maior=max(x,y);
    int soma=0;
    for(int i=menor; i<=maior; i++){
        if(i%13!=0){
            soma+= i;
        }
    }
    cout << soma << endl;
    return 0;
}
