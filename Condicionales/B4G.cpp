#include <iostream>
#include <math.h>
#include <string>

using namespace std;
bool EsEscalera(string N, int contador){
    bool escalera = false;
    for (int i = 0; i < contador; i++)
    {
        if (N[i] == N[contador-1-i] && i != contador-1-i)
        {
            //cout << "true";
            escalera = true;
        }
        if (N[i] != N[contador-1-i])
        {
            escalera = false;
            break;
        }
    }

    return escalera;
} 
int main(){

    int N, contador = 0, aux;
    bool IsEscalera;
    string NS;    
    cin >> N;
    while(N >= 10)
    {
        N /= 10;
        //cout << N << " 5";
        contador++;
    }
    IsEscalera = EsEscalera(NS, contador);
    if(IsEscalera == true){
        cout << "ES ESCALERA YUPI";
    }
    return 0;
}