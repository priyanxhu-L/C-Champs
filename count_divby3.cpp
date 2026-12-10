#include <iostream>
using namespace std;
int main() {
    int n, a[1000], count = 0;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        if (a[i] % 3 == 0) {
            cout << a[i] << " ";
            count++;
        }
    }
    cout << "\nCount: " << count;
    return 0;
}