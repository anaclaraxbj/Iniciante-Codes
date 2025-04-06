#include <bits/stdc++.h>
using namespace std;

int main(){
    int cod, qua;
    cin >> cod;
    cin >> qua;
    double total;
    if(cod==1){
        total= 4.00* qua;
    }
    else if(cod==2){
        total= 4.50* qua;
    }
    else if(cod==3){
        total= 5.00* qua;
    }
    else if(cod==4){
        total= 2.00* qua;
    }
    else if(cod==5){
        total= 1.50* qua;
    }
    cout << fixed << setprecision(2) << "Total: R$ " << total << endl;
    return 0;
}