#include <iostream>
using namespace std;
int main() {
    int n, m, a[1000], b[1000], c[2000];
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }
    for (int i = 0; i < n; i++) {
        c[i] = a[i];
    }
    for (int i = 0; i < m; i++) {
        c[n + i] = b[i];
    }
    for (int i = 0; i < n + m; i++) {
        cout << c[i] << " ";
    }
    return 0;
}