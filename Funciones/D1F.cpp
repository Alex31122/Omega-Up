#include <iostream>
using namespace std;
int prueba (int n)
{
    if(n<=5)
    {
        return 1;
    }
    else
    {
        return (prueba(n-2) * 5);
    }
}
int main()
{
    int x;
    cin>>x;
    cout<<prueba(x);
}