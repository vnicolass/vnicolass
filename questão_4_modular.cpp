#include <iostream>
using namespace std;

int verificar(int n, int m){
    if(n > m){
        return n;
    } else {
        return m;
    }
}

int main (){
    int a,b;
    int maior = 0;

    cout << "digite o valor de A: \n";
    cin >> a;
    cout<< "digite o valor de B: ";
    cin >> b;

    cout << verificar(a, b);
    return 0;
}