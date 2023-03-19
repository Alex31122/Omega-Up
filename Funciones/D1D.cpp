#include <iostream>

using namespace std;

int main(){

    int D, N;
    cin >> D;
    cin >> N;
    int arr[] = {1,1,1,1,1,1};
    
    while (arr[N-1] <= D)
    {
        cout << arr[N-1] <<endl;
        arr[N-1] += 1;
    }

    return 0;
}