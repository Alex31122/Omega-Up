#include <iostream>

using namespace std;

int main(){

    int N, N2;
    cin >> N;
    N2 = N;
    N /= 8; 
    
    int arr[8] = {1,2,3,4,5,4,3,2};
    
    for (int  i = 0; i < N; i++)
    {
        for(int j = 0; j<8; j++){
            cout << arr[j] << " ";
        }
    }
    for (int  i = 0; i < (N2 %8); i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}