#include <iostream>
#include <math.h>

using namespace std;

int main(){

    int N = 0, A, B, C, resta = 0;
    cin >> A >> B >> C;

    for(int i=1; i <= A; i++){
        if(i %2 != 0){
            N+=i;
        }
    }

    for(int i=0; i < B; i++){
        if(pow(2,i) <= B){
            resta += pow(2,i);
        }
    }
    N -= resta;
    while (N %C == 0){
        N = N/C;
    }


    cout << N;
    return 0;
}