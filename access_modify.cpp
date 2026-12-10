#include <iostream>
using namespace std;
int main() {
    int a[5] = {10, 20, 30, 40, 50};
    cout << a[0] << " " << a[2] << '\n';
    a[1] = 25;
    cout << a[1];
    return 0;
}