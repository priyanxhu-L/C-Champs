#include <iostream>
using namespace std;
int main() {
    int n, a[1000], key, pos = -1;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cin >> key;
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (a[mid] == key) {
            pos = mid + 1;
            break;
        } else if (a[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    if (pos == -1) {
        cout << "Not found";
    } else {
        cout << pos;
    }
    return 0;
}