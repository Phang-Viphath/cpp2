#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers = {1, 2, 4, 4, 5, 6};

    // ស្វែងរក iterator ទៅធាតុដែល >= 4
    auto lower = std::lower_bound(numbers.begin(), numbers.end(), 4);
    
    // ស្វែងរក iterator ទៅធាតុដែល > 4
    auto upper = std::upper_bound(numbers.begin(), numbers.end(), 4);

    std::cout << "Lower bound: " << (lower - numbers.begin()) << std::endl; // Output: 2
    std::cout << "Upper bound: " << (upper - numbers.begin()) << std::endl; // Output: 4

    return 0;
}
// 1. lower_bound() និង upper_bound()
// មុខងារ: ប្រើសម្រាប់ស្វែងរកទីតាំង iterator នៅក្នុង container ដែលត្រូវត្រៀបតាមលំដាប់ 
// ដែលមានតម្លៃចាប់ផ្ដើមតូចជាង ឬស្មើ (សម្រាប់ lower_bound()) និងធំជាង (សម្រាប់ upper_bound()) 
// នៃតម្លៃដែលអ្នកកំណត់។
// លទ្ធផល:
// yaml
// Copy code
// Lower bound: 2
// Upper bound: 4
// ពន្យល់: lower_bound() នឹងស្វែងរក iterator ទៅធាតុដែលមានតម្លៃ >= 4 
// ចំណែកឯ upper_bound() នឹងស្វែងរក iterator ទៅធាតុដែលមានតម្លៃ > 4។