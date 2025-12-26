#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers = {1, 2, 3, 4, 5};
    auto it = std::find(numbers.begin(), numbers.end(), 3); // ស្វែងរកលេខ 3

    if (it != numbers.end()) {
        std::cout << "Found: " << *it << std::endl;
    } else {
        std::cout << "Not found" << std::endl;
    }
    return 0;
}
// Output: Found: 3
// find()
// មុខងារ: ស្វែងរកធាតុជាក់លាក់ក្នុង container មួយ និងត្រឡប់ iterator ទៅទីតាំងនោះ។
// ពន្យល់: find() ត្រឡប់ iterator ទៅទីតាំងនៃធាតុដំបូងដែលមានតម្លៃត្រូវគ្នា។ ប្រសិនបើរកមិនឃើញ វាត្រឡប់ end()។