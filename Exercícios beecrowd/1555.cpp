#include <bits/stdc++.h>
using namespace std;

int raf(int x, int y){
    int somar= ((3*x) * (3*x)) + (y*y);
    return somar;
}

int bet(int x, int y){
    int somab= (2*(x*x)) + ((5*y)* (5*y));
    return somab;
}

int car(int x, int y){
    int somac= (-100 * x) + (y*y*y);
    return somac;
}

int main(){ 
	int n;
    cin >> n;

    int somar, somab, somac;

    for(int i=0; i < n; i++){
        int x, y;
        cin >> x >> y;
        somar= raf(x,y);
        somab= bet(x,y);
        somac= car(x,y);
        
        if(somar> somab && somar > somac){
            cout << "Rafael ganhou" << endl;
        }
        else if(somab > somar && somab > somac){
            cout << "Beto ganhou" << endl;
        }
        else if(somac > somab && somac > somar){
            cout << "Carlos ganhou" << endl;
        }

    }
        
}
