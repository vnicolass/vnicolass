#include <iostream>
using namespace std;

int main() {
    int v[5];

    for (int i = 0; i < 5; i++) {
        cin >> v[i];
    }

    int *p = v;

    cout << *p << endl;
    cout << *(p + 2) << endl;

    return 0;
}