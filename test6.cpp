#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers = {1, 2, 3, 2, 4, 2, 5};
    numbers.erase(std::remove(numbers.begin(), numbers.end(), 2), numbers.end());
    
    for (int num : numbers) {
        std::cout << num << " ";
    }
    return 0;
}
// Output: 1 3 4 5
// Removal Functions (ការដកចេញធាតុពី container)
// remove(): លុបធាតុដែលមានតម្លៃប៉ុន្មានក្នុង container (ចាំបាច់ប្រើគ្រប់គ្រងជាមួយ iterator)។