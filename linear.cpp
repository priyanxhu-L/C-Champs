#include <iostream>
using namespace std;
int main() {
    int n, a[1000], key, pos = -1;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cin >> key;
    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            pos = i + 1;
            break;
        }
    }
    if (pos == -1) {
        cout << "Not found";
    } else {
        cout << pos;
    }
    return 0;
}