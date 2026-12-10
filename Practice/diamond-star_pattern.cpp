#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= 2 * n - 1; i++) {
        int k = i;
        if (i > n) {
            k = 2 * n - i;
        }
        for (int s = 1; s <= n - k; s++) {
            cout << " ";
        }
        for (int j = 1; j <= 2 * k - 1; j++) {
            cout << "*";
        }
        cout << '\n';
    }
    return 0;
}