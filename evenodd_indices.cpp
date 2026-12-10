#include <iostream>
using namespace std;
int main() {
    int n, a[1000];
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << "Even index elements: ";
    for (int i = 0; i < n; i += 2) {
        cout << a[i] << " ";
    }
    cout << "\nOdd index elements: ";
    for (int i = 1; i < n; i += 2) {
        cout << a[i] << " ";
    }
    return 0;
}