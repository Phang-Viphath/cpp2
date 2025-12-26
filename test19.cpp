#include <algorithm>
#include <vector>
#include <iostream>
#include <random>

int main() {
    std::vector<int> numbers = {1, 2, 3, 4, 5};
    std::random_device rd;
    std::mt19937 g(rd());

    // shuffle numbers
    std::shuffle(numbers.begin(), numbers.end(), g);

    for (int num : numbers) {
        std::cout << num << " ";
    }
    return 0;
}
// 5. shuffle() (តម្រូវការបញ្ចូល <random>)
// មុខងារ: លាយធាតុជាអក្សរក្នុង container ជាមួយការប្រើប្រាស់ random number generator។
// ពន្យល់: shuffle() នឹងលាយធាតុទាំងអស់នៅក្នុង container ក្នុងលំដាប់អក្សរដោយប្រើ random number generator។