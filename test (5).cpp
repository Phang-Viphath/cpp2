#include <iostream>
#include <vector> // សម្រាប់ប្រើប្រាស់ vector
using namespace std;
int main() {
    // Array ធម្មតា
    int numbers[5] = {1, 2, 3, 4, 5};
    cout << "Array elements: ";
    for (int i = 0; i < 5; ++i) {
        cout << numbers[i] << " ";
    }
    cout<<endl;

    // Vector
    vector<int> vec = {10, 20, 30, 40, 50};
    vec.push_back(60); // បន្ថែមធាតុថ្មីទៅក្នុង vector
    cout << "Vector elements: ";
    for (int i = 0; i < vec.size(); ++i) {
        cout << vec[i] << " ";
    }
    cout << endl;

    return 0;
}
