#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    cin.ignore();
    string m;
   
    for(int i=0; i<=n; i++){
        getline(cin, m);
    

            for (int l=0; l<m.size(); l++){
                if(m.at(l)>='A' && m.at(l)<='Z') {
                   m.at(l)= m.at(l)+3;
                }
                if(m.at(l)>='a' && m.at(l)<='z'){
                m.at(l)= m.at(l)+3;
            }
        }

        reverse(m.begin(), m.end());
    
            int metade= m.size()/2;
            for(int a=metade; a<m.size(); a++){
                m.at(a)= m.at(a)-1;
                
            }
            
            cout << m << endl;
        }

    return 0;
}

