#include <bits/stdc++.h>
using namespace std;

int main(){
    int v[10];
    for(int i=0; i<10; i++){
        cin >> v[i];
    }
    int x;
    cin >> x;
    int a=0, b=0;
    for(int i=0; i<10; i++){
        if(x==v[i]){
            a=1;
            b++;
        }
    }
    if(a==0){
        cout << "Mia x" << endl;
    }
    else{
        cout << b << endl;
        for(int i=0; i<10; i++){
            if(x==v[i]){
                cout << i << " ";
            } 
    }
    cout << endl;
}
        return 0;
}