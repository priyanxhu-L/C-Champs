#include <iostream>
using namespace std;
int main() {
    int n, a[1000], b[1000];
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        b[i] = a[n - 1 - i];
        cout << b[i] << " ";
    }
    return 0;
}