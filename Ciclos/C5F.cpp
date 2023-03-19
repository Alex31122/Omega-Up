#include <iostream>

using namespace std;

int main(){

    int N, N2, pares = 0, impares = 0;
    cin >> N;

    for(int i=0; i < N; i++){
        cin >> N2;
        if(N2 %2 == 0){ pares++;}
        else{ impares++;}
    }
    cout << pares << " " << impares;

    return 0;
}