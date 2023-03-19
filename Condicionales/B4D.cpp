#include <iostream>

using namespace std;

int comprobacion(int A1){
    
    if (((A1 % 4 == 0) && (A1 % 100 != 0)) || ((A1 % 100 == 0) && (A1 % 400 == 0)) ){
        cout << "29 ";
    }else{
        cout << "28 ";
    }

    return A1;
}

int main(){

    int A1, A2, A3, A4;
    cin >> A1 >> A2 >> A3 >> A4;

    comprobacion(A1); comprobacion(A2); comprobacion(A3); comprobacion(A4);

    return 0;
}