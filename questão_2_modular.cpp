#include <iostream>
using namespace std;

int verificar(int n) {
    if (n > 0) {
        return 1;
    }
    if (n < 0) {
        return -1;
    }
    return 0;
}

int main() {
    int num;

    cout << "Digite o numero: ";
    cin >> num;

    cout << verificar(num) << endl;

    return 0;
}