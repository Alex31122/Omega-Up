#include <iostream>
#include <math.h>

using namespace std;

int main(){

    float R;

    cin >> R;

    cout << R << " " << R + 5 << " " << pow((R + 5),2) << " " << pow((R + 5),2) / (R/3) << " " << pow(pow((R + 5),2) / (R/3),3);  

    return 0;
}