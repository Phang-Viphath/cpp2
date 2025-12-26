#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers = {1, 2, 3, 4, 5};
    bool found = std::binary_search(numbers.begin(), numbers.end(), 3);
    
    if (found) {
        std::cout << "Found 3 in the vector." << std::endl;
    } else {
        std::cout << "3 is not in the vector." << std::endl;
    }
    return 0;
}
// Output: Found 3 in the vector.
// binary_search(): ដើម្បីស្វែងរកទិន្នន័យជាប្រព័ន្ធបៃណារី។ ត្រូវត្រៀបលំដាប់ container មុនពេលប្រើ។