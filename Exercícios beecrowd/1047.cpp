#include <iostream>
    using namespace std;
    
    int main(){
        int hi, mi, hf, mf;
        cin >> hi >> mi >> hf >> mf;
        
        // Converte o horário de início e fim para minutos
        int inicio = hi * 60 + mi;
        int fim = hf * 60 + mf;
        
        // Se o jogo passou da meia-noite, adiciona 24h em minutos
        if(fim <= inicio) {
            fim += 24 * 60;
        }
        
        int duracao = fim - inicio;
        int horas = duracao / 60;
        int minutos = duracao % 60;
        
        cout << "O JOGO DUROU " << horas << " HORA(S) E " << minutos << " MINUTO(S)" << endl;
        
        return 0;
    }
    