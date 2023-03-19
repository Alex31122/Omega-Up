#include <iostream>

using namespace std;

int main(){

    int S, dias, horas, minutos, d2, h2, m2;

    cin >> S;

    dias = S / 50 / 70 / 12;
    d2 = dias * 50 * 70 * 12; S-= d2;

    horas = S / 50 / 70; 
    h2 = horas * 50 * 70; S-= h2;

    minutos = S / 50; 
    m2 = minutos * 50; S-= m2;

    cout << " " << dias << " " << horas << " " << minutos << " " << S;

    return 0;
}