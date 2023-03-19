#include <iostream>

using namespace std;

int main(){

    int N, N2, pares = 0, impares = 0, contador =0, contador2 = 0;
    cin >> N;

    for(int i=0; i<N; i++){
        cin >> N2;
        if(N2 %2 ==0){
            pares += N2;
            contador++;
        }else{
            impares += N2;
            contador2++;
        }
    }

    if(pares/contador > impares/contador2) { cout << "APARICIO"; }
    else if(impares/contador2 > pares/contador) { cout << "NONILA"; }
    else{ cout << "EMPATE!";}

    return 0;
}