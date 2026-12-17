#include <iostream>
using namespace std;

int main(){
    int x = 10;
    int *p = &x;

    cout << "O valor de X: " << x << endl;
    cout << "Endereço de X: " << &x << endl;
    cout << "Endereço de P: " << p << endl;

    return 0;
}