#include <iostream>
using namespace std;
int main() {
    int n, a[1000];
    cin >> n;
    for (int i = 0; i < n; i++) {
        a[i] = (i + 1) * (i + 1);
        cout << a[i] << " ";
    }
    return 0;
}