#include <iostream>

using namespace std;

int main(){

    int N, NB, PB, GT = 0;
    cin >> N;
    for (int i = 0; i < N; i++)
    {
        cin >> NB >> PB;
        GT = PB * NB + GT;
    }
    cout << GT;

    return 0;
}