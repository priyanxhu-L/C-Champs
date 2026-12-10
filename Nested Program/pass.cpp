#include <iostream>
using namespace std;
int main()
{
    int n, marks, total = 0;
    float percentage;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> marks;
        total += marks;
    }
    percentage = (float)total / n;
    cout << percentage << "%\n";
    switch (percentage >= 70)
    {
    case 1:
        cout << "Pass";
        break;
    case 0:
        cout << "Fail";
        break;
    }
    return 0;
}