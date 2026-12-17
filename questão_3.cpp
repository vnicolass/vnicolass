#include <iostream>
using namespace std;

void dobro(float *n){
    *n = *n * 2;
}

int main(){
   float f = 3.5;
   dobro(&f);

   cout << "Imprimindo F: " << f;
    return 0;
}