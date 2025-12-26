#include <iostream>
#include <vector>

int main() {
    std::vector<int> numbers = {1, 2, 3, 4, 5};

    // លុបធាតុទី 2 (index 1)
    numbers.erase(numbers.begin() + 1); // លុប 2

    std::cout << "Vector after erasing one element: ";
    for (int num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    //Vector after erasing one element: 1 3 4 5 

    // លុបធាតូចាប់ពីទី 2 ដល់ 4 (index 1 ដល់ 3)
    numbers.erase(numbers.begin() + 1, numbers.begin() + 4); // លុប 2, 3, 4

    std::cout << "Vector after erasing multiple elements: ";
    for (int num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    //Vector after erasing multiple elements: 1 5 

    return 0;
}
//មុខងារ erase() ត្រូវបានប្រើដើម្បីលុបធាតុមួយឬច្រើនពី vector នៅទីតាំងជាក់លាក់ (position) ដែលត្រូវបានកំណត់។

