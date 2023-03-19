#include <iostream>
#include <math.h>

using namespace std;

int main(){

    float x, y, z;
    float formula;

    cin >> x >> y >> z;

    formula = (x + x * (y + pow(z,2))) / ((x + M_PI) * (y + M_PI));

    cout << formula;

    return 0;
}