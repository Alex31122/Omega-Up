#include <iostream>

using namespace std;

int main(){

    int x, y, z;
    cin >> x >> y >> z;

    if( ((x == y) && (x == z)) || (y == x) && (y == z) || (z == x) && (z == y) ){
        cout << "equilatero";
    }
    else if( ((x == y) || (x == z)) || (y == x) || (y == z) || (z == x) || (z == y)){
        cout << "isosceles";
    }
    else{
        cout << "escaleno";
    }

    return 0;
}