#include <bits/stdc++.h>
using namespace std;

int main(){
    while(true){
        char d;
        string n;
        cin >> d >> n;
        for(int i=0; i< n.size(); i++){
            if(n.at(i)== d){
                n.erase(i);
            }
        }
        cout << n;
        if(d=='0' && n=="0"){
            break;
        }
    }
   return 0;
}
