#include <iostream>
using namespace std;
int main() {
    int n, a[1000];
    bool palindrome = true;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n / 2; i++) {
        if (a[i] != a[n - 1 - i]) {
            palindrome = false;
            break;
        }
    }
    if (palindrome) {
        cout << "Palindrome";
    } else {
        cout << "Not Palindrome";
    }
    return 0;
}