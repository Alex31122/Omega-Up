#include <iostream>

using namespace std;

int main(){

    int N, n1, n2;
    cin >> N;
    for (int i = 0; i < N; i++)
    {
        cin >> n1 >> n2;
        cout << n1 + n2 << endl;
    }
    
    return 0;
}