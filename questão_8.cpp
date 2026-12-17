#include <iostream>
using namespace std;

void troca(int *x, int *z){
    int aux = *x;
    *x = *z;
    *z = aux;
   
}
int main() {
    int a, b;
    cin >> a >> b;

    cout << "Antes: " << a << " " << b << endl;
    troca(&a, &b);
    cout << "Depois: " << a << " " << b << endl;

    return 0;
}