#include <iostream>
using namespace std;
int main() {
    int n, reading, sum = 0, i = 0;
    cin >> n;
    while (i < n) {
        cin >> reading;
        sum += reading;
        i++;
    }
    cout << sum;
    return 0;
}