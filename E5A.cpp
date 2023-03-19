#include <iostream>

using namespace std;

int main(){

    int N, x, arr[1000];
    cin >> N;
    for (int i = 0; i < N; i++)
    {
        cin >> x;
        arr[i] = x;
    }
    for(int i=N-1; i >= 0; i--){
        cout << arr[i] << " ";
    }
    
    return 0;
}