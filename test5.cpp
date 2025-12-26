#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers = {1, 2, 3, 4, 5};
    std::rotate(numbers.begin(), numbers.begin() + 2, numbers.end());
    
    for (int num : numbers) {
        std::cout << num << " ";
    }
    return 0;
}
// Output: 3 4 5 1 2
// rotate(): ផ្លាស់ប្តូរទីតាំងធាតុក្នុង container ដោយផ្លាស់ទីតាមការបញ្ជាក់។