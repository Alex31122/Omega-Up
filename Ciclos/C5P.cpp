#include <iostream>

using namespace std;

int main(){

    int N, aux, k = -1;
    cin >> N;
    aux = N;
    int espacios = N/2, aux2 = espacios;
    for(int i=0; i< N; i++){
        if (aux > 0){
          
            aux -= 2;
            k +=2;
            aux2 = espacios - 1;
            while(espacios != 0)
            {
                cout << " ";
                espacios--;
            }
            
            for (int j = 0; j < k; j++)
            {
                cout<< "@";
            }
            espacios = aux2;
            cout << endl;
        }
    }

    return 0;
}