#include <iostream>
// sacar pares e impares en el intervalo m, n (entrada) y multiplicarlo por 2 mientras sea diferente a 1
using namespace std;

int main(){

    int m,n, pares = 0, impares = 0;
    cin >> m >> n;
    
    while (m<=n)
    {
        if(m %2 == 0){
            pares++;
        }else{
            impares++;
        }
        m++;
    }
    if(pares != 1){
        pares *= 2;
    }
    if(impares != 1){
        impares *= 2;
    }
    
    cout << impares << " " << pares;
    return 0;
}