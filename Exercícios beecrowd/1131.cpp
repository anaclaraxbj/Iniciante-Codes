
#include <bits/stdc++.h>
using namespace std;

int main(){
    int somain=0, somagr=0, emp=0, soma=1;
    while(true){
        int in, gr;
        cin >> in >> gr;

        if(in>gr){
            somain++;
        }
        else if(gr>in){
            somagr++;
        }
        else if(gr=in){
            emp++;
        }
        int s;
        cout << "Novo grenal (1-sim 2-nao)" << endl;
        cin >> s;
        if(s==1){
            soma++;
            continue;
        }
        else if(s==2){
            cout << soma << " grenais" << endl;
        cout << "Inter:"  << somain << endl;
        cout << "Gremio:"  << somagr << endl;
        cout << "Empates:"  << emp << endl;
        if(somain > somagr){
            cout << "Inter venceu mais" << endl;
        }
        else if(somagr> somain){
            cout << "Gremio venceu mais" << endl;
        }
        else if(somagr = somain){
            cout << "Nao houve vencedor" << endl;
        }
            break;
        }

        

    }

    return 0;
}
