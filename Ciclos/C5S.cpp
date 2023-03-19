#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    float N, Ca, sumatoria = 0;
    cin >> N;
    for (int i = 0; i < N; i++)
    {
        cin >> Ca;
        sumatoria += Ca;
    }
    cout << setprecision(2) << fixed;
    cout << sumatoria/N;
    

    return 0;
}