#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main(){

    int A,B,C,D;

    cin >> A >> B >> C >> D;
    int arr[] = {A, B, C, D};

    sort(arr, arr + 4);
    cout << arr[0] << " " << arr[1] << " " << arr[2] << " " << arr[3] ;

    return 0;
}