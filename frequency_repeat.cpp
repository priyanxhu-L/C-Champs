#include <iostream>
using namespace std;
int main() {
    int n, a[1000];
    bool counted[1000] = {};
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        if (counted[i]) {
            continue;
        }
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
                counted[j] = true;
            }
        }
        if (count > 1) {
            cout << a[i] << ": " << count << '\n';
        }
    }
    return 0;
}