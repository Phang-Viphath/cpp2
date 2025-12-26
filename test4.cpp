#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers = {1, 2, 3, 4, 5};
    std::reverse(numbers.begin(), numbers.end());
    
    for (int num : numbers) {
        std::cout << num << " ";
    }
    return 0;
}
// Output: 5 4 3 2 1
// Mutating Functions (ការផ្លាស់ប្តូរគម្លាតក្នុង container)
// reverse(): ប្រែក្រោយសំណុំធាតុទាំងអស់នៅក្នុង container។