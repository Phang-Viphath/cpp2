#include <iostream>
using namespace std;

int main() {
    system("cls");
    system("color a");

    int n;
    bool Prime = true;
    cout << "Enter a positive integer: ";
    cin >> n;

    if (n <= 1) {
        Prime = false;
    } else {
        int i = 2;
        while (i * i <= n) {
            if (n % i == 0) {
                Prime = false;
                break;
            }
            i++;
        }
    }

    if (Prime) {
        cout << n << " is a prime number." << endl;
    } else {
        cout << n << " is not a prime number." << endl;
    }

    return 0;
}