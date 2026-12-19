#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    for(int i=0; i<n; i++){
        int a;
        cin>> a;
       
        if(a%2==0){
            if(a==0){
                cout << "NULL";
            }
            else{
            cout << "EVEN";
            }
        }
        else if(a%2!=0){
            cout << "ODD";
        }
        if(a>0){
            cout << " ";
            cout << "POSITIVE";
        }
        else if(a<0){
            cout << " ";
            cout << "NEGATIVE";
        }
        cout << endl;
    }
    return 0;
}