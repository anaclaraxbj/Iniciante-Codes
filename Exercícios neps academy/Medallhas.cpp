#include <iostream>

using namespace std;

int main() {
    int t1, t2, t3;
    
    cin >> t1 >> t2 >> t3;

    if (t1 < t2 && t1 < t3) {
        // t1 é o menor tempo, recebe ouro
        cout << "1" << endl;
        if (t2 < t3) {
            // t2 é o segundo menor tempo, recebe prata
            cout << "2" << endl;
            // t3 é o terceiro, recebe bronze
            cout << "3" << endl;
        } else {
            // t3 é o segundo menor tempo, recebe prata
            cout << "3" << endl;
            // t2 é o terceiro, recebe bronze
            cout << "2" << endl;
        }
    } else if (t2 < t1 && t2 < t3) {
        // t2 é o menor tempo, recebe ouro
        cout << "2" << endl;
        if (t1 < t3) {
            // t1 é o segundo menor tempo, recebe prata
            cout << "1" << endl;
            // t3 é o terceiro, recebe bronze
            cout << "3" << endl;
        } else {
            // t3 é o segundo menor tempo, recebe prata
            cout << "3" << endl;
            // t1 é o terceiro, recebe bronze
            cout << "1" << endl;
        }
    } else {
        // t3 é o menor tempo, recebe ouro
        cout << "3" << endl;
        if (t1 < t2) {
            // t1 é o segundo menor tempo, recebe prata
            cout << "1" << endl;
            // t2 é o terceiro, recebe bronze
            cout << "2" << endl;
        } else {
            // t2 é o segundo menor tempo, recebe prata
            cout << "2" << endl;
            // t1 é o terceiro, recebe bronze
            cout << "1" << endl;
        }
    }
    
    return 0;
}
