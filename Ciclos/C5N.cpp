#include <iostream>

using namespace std;

int main(){

    int N,K = 0, contador = 0;
    cin >> N;
    for(int i=1; K < N; i++)
    {
        K += (i+7);
        contador++;
    }
    cout << contador;

    return 0;
}