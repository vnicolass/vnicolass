#include <iostream>
using namespace std;

int main(){
    int x;
    int *p = &x;

    cout << "Digite o valor de X: ";
    cin >> x;

    cout << "O valor de X: " << x << endl;
    cout << "Endereço de P: " << *p << endl;

    return 0;
}