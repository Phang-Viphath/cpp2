#include <numeric>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers = {1, 2, 3, 4, 5};

    // បូករួម
    int sum = std::accumulate(numbers.begin(), numbers.end(), 0);

    std::cout << "Sum: " << sum << std::endl;
    return 0;
}
// 3. accumulate() (តម្រូវការបញ្ចូល <numeric>)
// មុខងារ: ប្រើសម្រាប់បូកធាតុទាំងអស់នៅក្នុង range មួយ (ឬបញ្ចូល operation ផ្សេងទៀត)។
// លទ្ធផល:
// Sum: 15
// ពន្យល់: accumulate() សិក្សានិងបូកធាតុទាំងអស់ដែលមាននៅក្នុង container រឺ range ដែលបានកំណត់។