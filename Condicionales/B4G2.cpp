#include <iostream>
#include <math.h>
using namespace std;

int main(){

    int N, A, B;
    cin >> N >> A >> B;
    if (sqrt(N) == 11111 || sqrt(N) == 1111 || sqrt(N) == 111 || sqrt(N) == 11 || sqrt(N) == 1) { cout << "es escalera inicialmente"; }
    N -= A; N /= B+1;
    else if (sqrt(N) == 11111 || sqrt(N) == 1111 || sqrt(N) == 111 || sqrt(N) == 11 || sqrt(N) == 1){ cout << "es escalera despues del primer intento"; }
    N -= A+B-1;
    else if (sqrt(N) == 11111 || sqrt(N) == 1111 || sqrt(N) == 111 || sqrt(N) == 11 || sqrt(N) == 1){ cout << "es escalera despues del segundo intento"; }
    else{ cout << "nos rendimos"; }

    return 0;
}