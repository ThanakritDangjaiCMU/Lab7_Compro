#include <iostream>
using namespace std;

int main() {
    int even = 0,odd = 0,n;
    while (true) {
        cout << "Enter an integer: ";cin >> n;
        if (n == 0) {
            break;
        }
        if (n % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }
    cout << "#Even numbers = " << even << endl;
    cout << "#Odd numbers = " << odd;
    return 0;
}