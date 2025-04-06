#include <iostream>
 
using namespace std;
 
int main() {
    int dias;
    cin >> dias;
    
    int ano, resto;
    ano= dias/365;
    resto= dias%365;
    
    int mes;
    mes= resto/30;
    
    int dia;
    dias= resto%30;
    
    cout << ano << " ano(s)" << endl;
    cout << mes << " mes(es)" << endl;
    cout << dias << " dia(s)" << endl;
    
    return 0;
}