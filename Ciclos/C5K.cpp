#include <iostream>

using namespace std;

int main(){

    int n = 1,i,c, marcador = 0, K;
    cin >> K;

    while(marcador != K)
    {
        n++;
        i = 1;
        c = 0;
        while (i <= n){
            if(n %i == 0){
                c++;
            }
            i++;
        }

        if(c == 2) { marcador++; }
        if(marcador == K){
            cout << n;
        }
    }   

    return 0;
}