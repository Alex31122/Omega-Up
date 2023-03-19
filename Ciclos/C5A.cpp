#include <iostream>

using namespace std;

int main(){
    int n = 0, suma = 0;

    do{
        cin >> n;
        suma += n;       
    }
    while(n != 0);
    

    cout << suma;

    return 0;
}