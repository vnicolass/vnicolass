#include <iostream>
using namespace std;

int main(){
   int a, b;
   int soma = 0;
   int *p = &a;
   int *q = &b;
   cin >> a >> b;

   soma = *p + *q;

   cout << soma;

    return 0;
}