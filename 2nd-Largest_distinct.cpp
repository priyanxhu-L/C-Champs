#include <iostream>
using namespace std;
int main() {
    int n, a[1000], second = 0;
    bool found = false;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    int maxi = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > maxi) {
            maxi = a[i];
        }
    }
    for (int i = 0; i < n; i++) {
        if (a[i] < maxi && (!found || a[i] > second)) {
            second = a[i];
            found = true;
        }
    }
    if (found) {
        cout << second;
    } else {
        cout << "Not found";
    }
    return 0;
}