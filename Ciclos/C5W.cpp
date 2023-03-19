#include <iostream>
#include <math.h>

using namespace std;

int main(){

    int N, sumatoria = 0, elementoN;
    cin >> N;
    
    for (int i = 0; i < N; i++)
    {
        elementoN = N / (pow(2,i));
        sumatoria += elementoN;
        if (elementoN == 0) { break; }
    }
    cout << sumatoria << endl;
    
    return 0;
}