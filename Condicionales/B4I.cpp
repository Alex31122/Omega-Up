#include <iostream>

using namespace std;

int main(){

    int N, P;
    cin >> N >> P;

    if (P % 3 == 0 || P == 0){
        cout << N << " " << N;
    }

    if(P % 3 == 1 && N == 1){
        cout << 3 << " " << 2;
    }
    if( P % 3 == 1 && N == 3){
        cout << 2 << " " << 1;
    }
    if (P % 3 == 1 && N == 2){
        cout << N - 1 << " " << N + 1;
    }

    if(P % 3 == 2 && N == 1){
        cout << 2 << " " << 3;
    }
    if( P % 3 == 2 && N == 3){
        cout << 1 << " " << 2;
    }
    if( P % 3 == 2 && N == 2){
        cout << 3 << " " << 1;
    }

    return 0;
}