
#include <bits/stdc++.h>
using namespace std;

int main(){
    int mes;
    cin >> mes;
    int meses[12]={1,2, 3, 4, 5 ,6, 7 , 8, 9, 10 ,11,12};
    string ing[12]= {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
    string total;
    for(int i=0; i<12; i++){
        if(mes== meses[i]){
            total= ing[i];
        }
    }
    cout << total << endl;
    return 0;
}