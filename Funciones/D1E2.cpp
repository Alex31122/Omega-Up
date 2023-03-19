#include <iostream>
#include <string.h>
//#include <algorithm>
using namespace std;

int main(){

    int N;
    string casos;
    string comparacion;
    cin >> N;
/*     string arr[] ={"AAAA", "XXXX", "AAXA", "AAAX"};
    sort(arr, arr+4);
    for (int i = 0; i < 4; i++)
    {
        cout << arr[i] << " ";
    } */

    for (int i = 0; i < N; i++)
    {
        comparacion.append("X");
        cout << comparacion << " "; 
    }
    for (int i = 0; i < N; i++)
    {
        casos.append("A");
        cout << casos << " "; 
    }

    return 0;
}