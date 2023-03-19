#include <iostream>

using namespace std;

int main(){

    int d, u, d2, d3 = 0, contador = 0;
    cin >> d >> u >> d2;

    for (int i = 0; i < d; i++)
    {
        if (d3 < d)
        {
            d3 += u;
            contador++;
        }
        if(d3 == d){ break; }        
        if (d3 < d)
        {
            d3 -= d2;
            contador++;
        }
        
    }
    cout << contador;

    return 0;
}