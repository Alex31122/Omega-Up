#include <iostream>

using namespace std;

int main(){

    int T;
    cin >> T;
    
    if (T >= 21 && T <= 29){
        cout << "tibia";
    }else if( T < 21){
        cout << "fria!";
        if( T < 15){
            cout << endl <<"RIP escamitas :(";
        }
        
    }else if(T > 29){
        cout << "caliente!";
        if(T > 34){
            cout << endl << "RIP escamitas :(";
        }
    }

    return 0;
}