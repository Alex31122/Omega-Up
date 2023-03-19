#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main(){

    int P,n,j = 1, arr[10000], arr2[10000], contador = 0, k = 0;
    cin >> P >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i]; 
    }

    sort(arr, arr + n);
    for (int i = 0; i < n; i++)
    {
        contador = 0;
        while(arr[k] == j)
        {
            contador++;
            arr2[j-1] = contador;
            k++;
        }
        j++;
    }

    for (int i = 0; i < P; i++)
    {
        cout << i+1 << "-" << arr2[i] <<endl;
    }

    return 0;
}