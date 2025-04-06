#include <iostream>
using namespace std;

int main(){
    int diaInicio, diaFim;
    int hInicio, mInicio, sInicio;
    int hFim, mFim, sFim;
    string lixo; // variável para ler as strings que não usaremos ("Dia" e os dois-pontos)

    // Leitura da data e hora de início
    cin >> lixo >> diaInicio; // lê "Dia" e o dia
    cin >> hInicio >> lixo >> mInicio >> lixo >> sInicio; // lê o horário (hh : mm : ss)

    // Leitura da data e hora de término
    cin >> lixo >> diaFim; // lê "Dia" e o dia final
    cin >> hFim >> lixo >> mFim >> lixo >> sFim; // lê o horário final

    // Converte tudo para segundos
    int inicioSeg = diaInicio * 86400 + hInicio * 3600 + mInicio * 60 + sInicio;
    int fimSeg    = diaFim    * 86400 + hFim    * 3600 + mFim    * 60 + sFim;

    int duracaoSeg = fimSeg - inicioSeg;

    // Converte a duração para dias, horas, minutos e segundos
    int dias = duracaoSeg / 86400;
    duracaoSeg %= 86400;
    int horas = duracaoSeg / 3600;
    duracaoSeg %= 3600;
    int minutos = duracaoSeg / 60;
    int segundos = duracaoSeg % 60;

    // Saída
    cout << dias << " dia(s)" << endl;
    cout << horas << " hora(s)" << endl;
    cout << minutos << " minuto(s)" << endl;
    cout << segundos << " segundo(s)" << endl;

    return 0;
}
