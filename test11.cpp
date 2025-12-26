#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers = {1, 2, 2, 3, 4, 4, 5};

    // លុបធាតុស្ទួន
    auto it = std::unique(numbers.begin(), numbers.end());

    // លុបធាតុដែលសេសសល់នៅខាងក្រោយ
    numbers.erase(it, numbers.end());

    for (int num : numbers) {
        std::cout << num << " ";
    }
    return 0;
}
// 1. unique()
// មុខងារ: លុបធាតុដែលស្ទួនៗក្នុង container ដែលត្រូវត្រៀបតាមលំដាប់ (sorted)
// ហើយត្រឡប់ iterator ទៅចំណុចបញ្ចប់នៃធាតុទាំងអស់ដែលនៅសេសសល់។
// លទ្ធផល:
// 1 2 3 4 5 
// ពន្យល់: unique() លុបធាតុដែលស្ទួនៗក្នុង container ដែលត្រូវត្រៀបតាមលំដាប់។