#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    int n;
    cin>> n;
    int horas;
    horas= n/3600;
    int restos, minutos;
    restos= n%3600;
    minutos= restos/60;
    int segundos;
    segundos = restos%60;
    cout<< horas << ":" << minutos << ":" << segundos << endl;
    
    return 0;
}