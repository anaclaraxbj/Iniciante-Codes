#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int vel;
    
    cin >> vel;
    int rpm[vel];
    int aux=0;
   
    for(int i=0; i<vel; i++){
        cin >> rpm[i];
    
    }
        for(int i=1; i < vel; i++){
            if(rpm[i] < rpm[i-1]){
            aux =i+1;
            break;
        }

    }
    cout << aux << endl;

    return 0;
}