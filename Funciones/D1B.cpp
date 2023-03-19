#include <iostream>
using namespace std;

int contador = 0,N, contador2 = 0, aux = 0;

int Fibonacci(int indice){
    int res;
    contador++;
    if(indice <= 1){
        res = 1;
    }else{
        res = Fibonacci(indice-1) + Fibonacci(indice-2);
        if((indice < N) && (N - indice) == 1){
            aux = res;
        }
    }
    return res;

}
int main(){

    cin >> N;
    Fibonacci(N);
    
    if (N == 0) { cout << "0 1"; }
    else if (N > 2){
        cout << aux << " " << contador;
    }else{
        contador2 = contador;
        cout << Fibonacci(N-1) << " " << contador2;
    }

    return 0;
}