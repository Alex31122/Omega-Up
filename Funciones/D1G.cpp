#include <iostream>

using namespace std;
void FactorialN1(int n){
    long long fact = 1;

    for (int i = 1; i < n; i++)
    {
        fact *= i;
    }
    cout << fact * n;
}

int main(){
    int n;
    cin >> n;
    FactorialN1(n);
    return 0;
}