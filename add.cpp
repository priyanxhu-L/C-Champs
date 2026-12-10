#include <iostream>
using namespace std;
int main() {
    int n, a[1000], b[1000], c[1000];
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }
    for (int i = 0; i < n; i++) {
        c[i] = a[i] + b[i];
        cout << c[i] << " ";
    }
    return 0;
}