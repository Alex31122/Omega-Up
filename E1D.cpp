#include <iostream>
#include <vector>

using namespace std;

int main(){

    unsigned int N, C, C2;
    cin >> N >> C;
    vector<int> vec(N, 0);
    for (unsigned i = 0; i < C; i++)
    {
        cin >> C2;
        vec[C2 -1] += 1;
    }
    for (unsigned i = 0; i < vec.size(); i++)
    {
        cout << vec.at(i) << endl;
    }
    
    return 0;
}