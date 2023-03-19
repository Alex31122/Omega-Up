#include <iostream>
#include <math.h>

using namespace std;

int main(){
    
    int B, x, TS;
    float jefe, T;
    cin >> T >> B;

    
    jefe = ceil(T/2);
    TS =  T - jefe;
    TS = TS % (B-1);
    x =  jefe  + TS;
    cout << x;
    
    return 0;
}