#include <iostream>
#include <vector>

using namespace std;

int main(){

    int N, N2, aux = 0;
    cin >> N;
    
    for (int i = 0; i < N; i++)
    {
        cin >> N2;
        if(N2 > aux){
            aux = N2;
        }
    }
    
    cout << aux;

    return 0;
}