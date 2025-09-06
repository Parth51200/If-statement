#include <iostream>
using namespace std;
int main() {
    int age;
    cout << "Enter age: ";
    cin >> age;
    if (age >= 18)
        cout << "Eligible to vote";
    if (age < 18)
        cout << "Not eligible to vote";
    return 0;
}
