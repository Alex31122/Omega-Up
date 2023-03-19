#include <iostream>
#include <string>
#include <cstring>

using namespace std;
int main()
{
    char entrada[9999];
    int cantidad = 0;
    cin>>cantidad;
    while(cantidad!=0)
    {
    bool salida = false;
    cin>>entrada;
    int longitud = strlen(entrada);
    for (int i = 0;i!=longitud/2;i++)
    {
        if(entrada[i]!=entrada[longitud-1-i])
        {
            cout<<"NP"<<endl;
            salida = true;
            break;
        }
    }
    if(!salida)
    {
        cout<<"P"<<endl;
    }
    cantidad--;
    }
    return 0;
}