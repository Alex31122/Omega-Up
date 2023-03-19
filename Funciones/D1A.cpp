#include <iostream>

using namespace std;
void Factorial(){
    long long int N2 = 1, N; cin >> N;

    for(int i=1; i<= N; i++){
        N2 *= i;
    }
    
    cout << N2;
}

int main(){
    Factorial();
    return 0;
}