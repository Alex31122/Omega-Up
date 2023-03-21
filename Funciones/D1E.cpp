#include <iostream>
#include <string.h>
#include <algorithm>
#include <vector>
using namespace std;
vector <string> arr[10000];
void Casos2(string casos3, int N){ //Imprime: AAAA AAXX AXAX AXXX XAAX XAXX XXXX
    int j = 0;
    while(casos3[N-1-j] != 'X'){
        casos3[N-1-j] = 'X';
        arr->push_back(casos3);
        //cout << casos3 << casos3R << " ";
        j++;
    }
}
void Casos3(string casos, string casos4, int N){
    casos4 = casos;
    for(int k = 0; k < N; k++)
    {
        if (casos4[N-1-k] == 'X') { break; }
        casos4[N-1-k] = 'X';
        arr->push_back(casos4);
        //cout << casos4 << casos4R << " ";
        casos4 = casos;
    }
}
void EliminarRepetidos(){
    sort(arr->begin(), arr->end());
    for(unsigned i=0; i<arr->size() - 1; i++){
        if (arr->at(i) == arr->at(i+1) && i < arr->size()-1)
        {
            arr->erase(arr->begin() + i);
        }
    }
}

int main(){

    int N, j = 0;
    string A, X;
    string casos, casos2, casos3, casos4;
    cin >> N;
    for (int i = 0; i < N; i++) { A.append("A"); X.append("X"); };
    casos = A; casos2 = X; casos3 = A; casos4 = A;
    
    arr->push_back(casos);
    for(int i = 0; i < N; i++)
    {
        casos[N-1-i] = 'X';
        arr->push_back(casos);
        casos3 = casos;
        
        Casos2(casos3, N);
        Casos3(casos, casos4, N);
        
        casos3 = A; casos3[N-1-j] = 'X';        
        casos = A;
    }   
    EliminarRepetidos();
    string comparacionR;
    int SizAr = arr->size();
    for(int i=0; i<SizAr; i++){
        comparacionR = arr->at(i);
        reverse(comparacionR.begin(), comparacionR.end());
        if ( comparacionR != arr->at(i))
        {
            arr->push_back(comparacionR);
        }
    }
    EliminarRepetidos();
    for(unsigned i=0; i<arr->size(); i++){
        if (i == arr->size() - 1)
        {
            cout << arr->at(i) << endl;
            break;
        }
        
        cout << arr->at(i) << endl;
    }
    return 0;
}