#include <iostream>

using namespace std;

int main(){

    int T, C1, C2;
    int D1 = 0, D2 = 0, diferencia = 0;
    int arr[3] = {0,0,1};
    cin >> T;

    for(int i=0; i<T; i++){
        cin >> C1 >> C2;
        D1 += C1;
        D2 += C2;
        if(D1 > D2 && arr[0] == 0){
            cout << "Al minuto " << i+1 << " el caballo 1 toma la delantera" << endl;
            /* contador1++;
            contador2 = 0;
            contador3 = 1; */
            arr[0] = 1;
            arr[1] = 0; arr[2] = 0;
        }
        if(D1 < D2 && arr[1] == 0){
            cout << "Al minuto " << i+1 << " el caballo 2 toma la delantera" << endl;
            /* contador1 = 0;
            contador2++;
            contador3 = 1; */
            arr[1] = 1;
            arr[0] = 0; arr[2] = 0;
        }
        if(D1 == D2 && arr[2] == 0){
            cout << "Al minuto " << i+1 <<  " los caballos van empatados" << endl;
            arr[1] = 0;
            arr[0] = 0; arr[2] = 1;
        }
        if(diferencia < abs(D2-D1)){ diferencia = abs(D2-D1); }
    }
    if(D1 > D2){
        cout << "Termina la carrera y gana el caballo 1";
    }
    else if(D2 > D1){
        cout << "Termina la carrera y gana el caballo 2";
    }else{
        cout << "Termina la carrera y empatan los caballos";
    }
    cout << "\nLa distancia maxima entre los caballos fue de " << diferencia;
    return 0;
}