#include <iostream>

using namespace std;

int main(){

    int N, contador = 0; 
    cin >> N;
    int N2 = N;

    if(N %2 == 0){
        N2 /= 2;
        contador++;
    }else{ N2 ++; contador++;}

    if(N2 >= 10 && N2<100){
        N2 = N2/10;
        contador ++;
    }else if(N2 >= 100){
        N2 = N2/100;
        contador++;
    }
    N = N2;
    if(N %3 == 0){
        N2--;
        contador++;
    }

    cout << N2 << " " << contador;
    return 0;
}