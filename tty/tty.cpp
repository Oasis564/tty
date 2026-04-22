#include <iostream>
using namespace std;

int main() {
    int num;
    unsigned long long factorial = 1;

    cout << "Enter a positive integer: ";
    cin >> num;

    int i = 1;
    while (i <= num) {
        factorial *= i;
        i++;
    }

    cout << "Factorial of " << num << " = " << factorial;

    return 0;
}