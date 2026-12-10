#include <iostream>
using namespace std;
int main() {
    int n, a[1000], factors[1000] = {0};
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        for (int j = 1; j <= a[i]; j++) {
            if (a[i] % j == 0) {
                factors[i]++;
            }
        }
    }
    cout << "Prime: ";
    for (int i = 0; i < n; i++) {
        if (factors[i] == 2) {
            cout << a[i] << " ";
        }
    }
    cout << "\nComposite: ";
    for (int i = 0; i < n; i++) {
        if (factors[i] > 2) {
            cout << a[i] << " ";
        }
    }
    return 0;
}