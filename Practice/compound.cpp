#include <iostream>
using namespace std;
int main() {
    double amount, rate;
    int years;
    cin >> amount >> rate >> years;
    for (int i = 1; i <= years; i++) {
        amount *= 1 + rate / 100;
        cout << (long long)(amount + 0.5) << " ";
    }
    return 0;
}