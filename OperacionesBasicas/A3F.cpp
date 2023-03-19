#include <iostream>
#include <math.h>

using namespace std;

int main(){

    float x,y,z;

    cin >> x;

    y = (x + 5) / (2 * (x+1));
    z = (pow(y,2)) + x * (x - 2 * y) / (x * y);

    cout << z;
    return 0;
}