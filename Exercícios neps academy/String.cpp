
#include <bits/stdc++.h>
using namespace std;

int main(){
    char ana[8];
    for(int i=0;i<8;i++){
        cin >> ana[i];
    }
    for(int i=0;i<8;i++){
        cout << ana[i];
    }
    string str="STTRING"; // dinâmica
    getline(cin, str); //  pode dar espaço
    
    str.push_back('.'); // coloca no final
    str.appedn('final');

    str.reverse(str.begin(), str.end());
    str.count(str.begin(), str.end(), 'a');
    
    
    return 0;
}
