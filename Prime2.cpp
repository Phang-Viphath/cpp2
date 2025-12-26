#include <iostream>
using namespace std;
int main() {
    int i=1;
    do{
    int n;
    cout << "Enter a positive integer: ";
    cin >> n;
    if (n <= 1) {
        cout << n << " is not a prime number." << endl;
    }  else if (n % 2 == 0) {
        cout << n << " is not a prime number." << endl;
    } else {
        if (n%3==0) {
            cout << n << " is not a prime number." << endl;
        } else {
            cout << n << " is a prime number." << endl;
        }
    }
    i++;
    }while(i!=0);

    return 0;
}