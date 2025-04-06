#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    int n;
    cin >> n;
    
    int multiplos2=0;
    int multiplos3=0;
    int multiplos4=0;
    int presentes;

    for (int i=0; i<n; i++){
        cin >> presentes;
        
         if(presentes%2== 0){
        multiplos2++;
             }
        if(presentes%3== 0){
        multiplos3++;
             }
        if(presentes%4== 0){
        multiplos4++;
             }
    }
    cout << multiplos2 << endl;
    cout << multiplos3 << endl;
    cout << multiplos4 << endl;
    
    return 0;
}