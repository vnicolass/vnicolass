#include <iostream>
using namespace std;

int dobro (int n){
    return 2 * n;
}

int main (){
     int num;

    cout << "Digite um numero: ";
    cin >> num;

    cout << "O dobro do numero eh: " << dobro(num) << endl;
    return 0;
}


