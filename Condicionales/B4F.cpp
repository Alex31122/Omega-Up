#include <iostream>

using namespace std;

int main(){

    float A, B, C;
    cin >> A >> B >> C;

    if(B == 0) { cout << "indefinido"; }
    else if (C == 0) { cout << (A/B); } 
    else{
        cout << (A/B) + C << " ";
        cout << (A/B) - C;
    }

    return 0;
}