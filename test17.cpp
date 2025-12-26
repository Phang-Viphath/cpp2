#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers = {1, 2, 3, 2, 4, 2, 5};

    // ជំនួស 2 ជាមួយ 9
    std::replace(numbers.begin(), numbers.end(), 2, 9);

    for (int num : numbers) {
        std::cout << num << " ";
    }
    return 0;
}
// 3. replace()
// មុខងារ: ជំនួសធាតុដែលមានតម្លៃជាក់លាក់មួយនឹងតម្លៃថ្មីក្នុង container។
// លទ្ធផល
// Copy code
// 1 9 3 9 4 9 5 
// ពន្យល់: replace() នឹងជំនួសតម្លៃ 2 ទាំងអស់ដែលមាននៅក្នុង container ជាមួយតម្លៃ 9។