#include <iostream>

using namespace std;

int main(){

    int N, contador = 0, aux;
    cin >> N;
    aux = N;
    
    while (N != 1)
    {
        if (N %2 == 0)
        {
            N /= 2;
            contador++;
        }else{
            N = N*3 + 1;
            if(N > aux){
                aux = N;
            }
            contador++;
        }
    }
    cout << contador << " " << aux;
    

    return 0;
}