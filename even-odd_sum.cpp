#include <iostream>
using namespace std;
int main() {
    int n, a[1000], even = 0, odd = 0;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] % 2 == 0) {
            even += a[i];
        } else {
            odd += a[i];
        }
    }
    cout << "Even sum: " << even << '\n';
    cout << "Odd sum: " << odd;
    return 0;
}