#include <iostream>
#include <string>
#include <algorithm>

using namespace std;
string OrdenAlfa(string palabra){
    sort(palabra.begin(), palabra.end());
    return palabra;
}

int main(){

    string frase;
    cin >> frase;
    for(int i=0; i < frase.size(); i++){
        if (frase[i] == )
        {
            /* code */
        }
        

    }

    cout << OrdenAlfa(frase);
    
    return 0;
}