#include <iostream>
using namespace std;
int main() {
    int n, a[1000];
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (i % 2 == 0) {
            a[i] += 10;
        } else {
            a[i] *= 2;
        }
        cout << a[i] << " ";
    }
    return 0;
}