#include <iostream>
#include <math.h>

using namespace std;
int N, i = 0;
void Binario(){
    if (pow(2,i) > N)
    {
        cout << "0 ";
    }else{
        N = N-pow(2,i);
        cout << "1 ";
    }
}

int main(){

    cin >> N;
   
    while(pow(2,i) < N)
    {
        i++;
    }
    i--;
    while(i >= 0)
    {
        Binario();
        i--;
    }

    return 0;
}