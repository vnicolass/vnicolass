#include <iostream>
using namespace std;

int main(){
    int a = 10;
    int b = 20;
    int *p = &a;
    
    cout << *p << endl;

    p = &b;
    cout << *p << endl;
    

    return 0;
}