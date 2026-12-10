#include <iostream>
using namespace std;
int main() {
    int n, r = 2;
    long long a = 1;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cout << a << " ";
        if (i < n) {
            a *= r;
        }
    }
    return 0;
}