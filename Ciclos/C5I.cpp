#include <iostream>

using namespace std;

int main(){

    int N, suma = 0;
    cin >> N;

    do{
        N /= 2;
        suma ++;
    }while(N >= 2);
    
    cout << suma;

    return 0;
}