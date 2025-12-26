#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers = {1, 2, 3, 2, 4, 2, 5};
    int count_2 = std::count(numbers.begin(), numbers.end(), 2); // រាប់ចំនួន 2
    
    std::cout << "Number of 2s: " << count_2 << std::endl;
    return 0;
}
// Output: Number of 2s: 3
// count()
// មុខងារ: រាប់ចំនួនធាតុដែលមានតម្លៃជាក់លាក់នៅក្នុង container។
// ពន្យល់: count() រាប់ចំនួនធាតុដែលមានតម្លៃដែលអ្នកកំណត់ក្នុង container មួយ។