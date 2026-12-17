#include <iostream>
using namespace std;

int kelvin(float c){
    return c + 273.15;
}

int fahrenheit(double c){
    return 1.8 * c + 32;
}

int main (){
    int celsius;

    cout << "Digite o valor em celsius: ";
    cin >> celsius;

    cout << "Valor em kelvin: " << kelvin(celsius) << endl;
    cout << "Valor em fahrenheit: " << fahrenheit(celsius);

    return 0;
}