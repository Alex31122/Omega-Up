#include <iostream>
#include <math.h>

using namespace std;

int main(){

    int N, i =0, j = 4, posant = 2, posact = 3, aux = 0;
    cin >> N;
    //  2 3 "5"
    while(i < N){        

        aux = posact;
        posact += posant;
        
        //Imprimiendo Numeros NO Fibonacci
        while(j < posact && j < N){
            cout << j << " ";
            j++;
        }

        j = posact + 1;
        
        posant = aux; // necesario Fibonacci
        
        i = j;
    }

    return 0;
}