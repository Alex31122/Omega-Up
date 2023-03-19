#include <iostream>
#include <string.h>
#include <algorithm>
using namespace std;
//Todavia esta abajo.
void Casos2(){

    j=0;
                while(casos3[N-1-j] != 'X'){
                    casos3[N-1-j] = 'X';
                    //cout << casos3 << " ";
                    j++;
                }
}


int main(){

    int N, j = 0, k = 0;
    string A, X;
    string casos, casos2, casos3, casos4, arr[10000];
    cin >> N;
    for (int i = 0; i < N; i++)
    {
        A.append("A");
    }
    for (int j = 0; j < N; j++)
    {
        X.append("X");
    }
    casos = A;
    casos2 = X;
    casos3 = A;
    casos4 = A;
    
    cout << A << " ";
    arr[0] = casos;
    for(int i = 0; i < N; i++)
    {
        casos[N-1-i] = 'X';
        arr[i+1] = casos;
        casos3 = casos;
        //cout << casos3 << " ";
                j=0;
                while(casos3[N-1-j] != 'X'){
                    casos3[N-1-j] = 'X';
                    //cout << casos3 << " ";
                    j++;
                }

                k = 0;
                casos4 = casos;
                for(int k = 0; k < N; k++)
                {
                    if (casos4[N-1-k] == 'X')
                    {
                        break;
                    }
                    
                    casos4[N-1-k] = 'X';
                    cout << casos4 << " ";
                    casos4 = casos;
                }
                
            
            //casos3 = A; casos3[N-1-j] = 'X';
            //cout << casos3 << " ";
        
        casos = A;
    }   

    return 0;
}