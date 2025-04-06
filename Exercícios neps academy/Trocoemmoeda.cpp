#include <bits/stdc++.h>

using namespace std;

int main(){
    int c;
    cin >> c;
    
    int y = static_cast<int>(c * 100+ 0.5);
    
    int um, resto;
    um = (c/100);
    resto = (c%100);

    int enta, restoenta;
    enta = (resto / 50);
    restoenta = (resto % 50);

     int vinte, restovinte;
    vinte = (restoenta/25);
    restovinte = (restoenta % 25);

     int dez, restodez;
    dez = (restovinte/10);
    restodez = (restovinte %10);

    int cinco, restocinco;
    cinco = (restodez /5);
    restocinco = (restodez % 5);

    int cent, restocent;
    cent = (restocinco/1);
    restocent = (restocinco % 1);

    int moedas;
    moedas = (um + enta + vinte + dez + cinco + cent);
    
    cout << moedas << endl;
    cout << um << endl;
    cout << enta << endl;
    cout << vinte << endl;
    cout << dez << endl;
    cout << cinco << endl;
    cout << cent << endl;
    
    return 0;
}
