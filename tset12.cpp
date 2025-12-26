#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers = {1, 2, 3, 4, 5};
    std::vector<int> result(numbers.size());

    // បង្កើត transform ដោយគុណធាតុទាំងអស់ជាមួយ 2
    std::transform(numbers.begin(), numbers.end(), result.begin(), [](int x) { return x * 2; });

    for (int num : result) {
        std::cout << num << " ";
    }
    return 0;
}
// transform()
// មុខងារ: តំណើរការក្នុង container ឬ range មួយនៃធាតុដោយប្រើ function មួយ 
// ហើយផ្ទេរវាលទ្ធផលទៅទីតាំងចុះកត់ផ្សេងទៀត។
// លទ្ធផល:
// 2 4 6 8 10 
// ពន្យល់: transform() អនុញ្ញាតឱ្យអ្នកផ្លាស់ប្តូរទិន្នន័យនៅក្នុង container 
// ដោយប្រើ function (ឬ lambda function) ដូចដែលបានធ្វើខាងលើ។