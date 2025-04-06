#include <bits/stdc++.h>

using namespace std;

int main(){
    int c;
    cin >> c;
    
    int um, resto;
    um = (c/100);
    resto = (c%100);

    int enta, restoenta;
    enta = (resto / 50);
    restoenta = (resto % 50);

     int vinte, restovinte;
    vinte = (restoenta/20);
    restovinte = (restoenta % 20);

     int dez, restodez;
    dez = (restovinte/10);
    restodez = (restovinte %10);

    int cinco, restocinco;
    cinco = (restodez /5);
    restocinco = (restodez % 5);
    
    int dois, restodois;
    dois = (restocinco /2);
    restodois = (restocinco % 2);

    int cent, restocent;
    cent = (restodois/1);
    restocent = (restodois % 1);
    
    cout << c << endl;
    cout << um << " nota(s) de R$ 100,00" << endl;
    cout << enta << " nota(s) de R$ 50,00" << endl;
    cout << vinte << " nota(s) de R$ 20,00" << endl;
    cout << dez << " nota(s) de R$ 10,00" << endl;
    cout << cinco << " nota(s) de R$ 5,00" << endl;
    cout << dois << " nota(s) de R$ 2,00" << endl;
    cout << cent << " nota(s) de R$ 1,00" << endl;
    
    return 0;
}
