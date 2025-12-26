#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers = {1, 2, 3};
    std::next_permutation(numbers.begin(), numbers.end());
    
    for (int num : numbers) {
        std::cout << num << " ";
    }
    return 0;
}
// Output: 1 3 2
// next_permutation() and prev_permutation(): កំណត់ permutation បន្ទាប់ និងមុនបំផុតនៃធាតុក្នុង container។