#include <iostream>

using namespace std;

int main(){

    int A, B, C;
    cin >> A >> B >> C;

    if(((A < 0 && C < 0)  &&  (A > C))  || (B < 0  && A > C)){
        cout << "2";
    }
    else if(A <= B && B <= C){
        cout << "0"; 
    }
    else if(A < B && B > C){
        cout << "2";
    }
    else{
        cout << "1";
    }


    return 0;
}