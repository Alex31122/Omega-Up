#include <iostream>

using namespace std;

int main(){

    int C,P,H;

    cin >> C >> P >> H;

    cout << P+(C-P)%(H+1);
    
    return 0;
}