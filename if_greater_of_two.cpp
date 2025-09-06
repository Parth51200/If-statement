#include <iostream>
using namespace std;
int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    if (a > b)
        cout << "Greater: " << a;
    if (b > a)
        cout << "Greater: " << b;
    if (a == b)
        cout << "Both are equal";
    return 0;
}
