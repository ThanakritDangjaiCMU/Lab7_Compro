#include <iostream>
using namespace std;

int main() {
    int even = 0;
    int odd = 0;
    int n;
    while (true) {
        cout << "Enter an integer: ";
        cin >> n;
        if (n == 0) {
            break;
        }
        if (n % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }
    cout << "#Even numbers = " << even;
    cout << "#Odd numbers = " << odd;
    return 0;
}