#include <iostream>
#include <math.h>

using namespace std;

int main(){

    long long int N, i = 0, x, y, suma = 0;
    cin >> N;

    // Encontrar el mayor numero de potencia de 10 tal que N es divisible entre ese numero
    while(pow(10,i) < N){
        x = pow(10,i);
        i++;
    }
    while (N >= 10){
        y = N/x;
        suma += y;
        N = N - (y*x);
        i--;
        x = pow(10,i); 
    }
    
    cout << suma + N;


    return 0;
}