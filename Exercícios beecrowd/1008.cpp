#include <bits/stdc++.h>
using namespace std;

int main(){
    int num, horas;
    cin >> num >> horas;
    double valor, sal;
    cin >> valor;
    sal= valor*horas;
    cout << "NUMBER = " << num << endl;
    cout << "SALARY = U$ " <<fixed << setprecision(2)<< sal << endl;


    return 0;
}
