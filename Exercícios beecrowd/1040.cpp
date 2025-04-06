#include <bits/stdc++.h>
using namespace std;

int main(){
    double n, m, o, p;
    cin >> n >> m >> o >> p;
    double med, nota;
    med= ((n*2) + (m*3) + (o*4) + (p*1))/10;
    cout << fixed << setprecision(1) << "Media: " << med << endl;
    if(med>= 7.0){
        cout << "Aluno aprovado." << endl;
    }
    else if(med<5.0){
        cout << "Aluno reprovado." << endl;
    }
    else{
        cout << "Aluno em exame." << endl;
        cin >> nota;
        cout << "Nota do exame: " << fixed << setprecision(1) << nota << endl;
        double med2;
        med2= (med+nota)/2;
        if(med2>=5.0){
            cout << "Aluno aprovado." << endl;
        }
        else{
            cout << "Aluno reprovado." << endl;
        }
        cout << fixed << setprecision(1) << "Media final: " << med2 << endl;
        }
    return 0;
}