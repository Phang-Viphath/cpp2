#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers1 = {1, 2, 3, 4, 5};
    std::vector<int> numbers2 = {1, 2, 3, 4, 5};

    if (std::equal(numbers1.begin(), numbers1.end(), numbers2.begin())) {
        std::cout << "Both vectors are equal." << std::endl;
    } else {
        std::cout << "Vectors are not equal." << std::endl;
    }

    return 0;
}
// 5. equal()
// មុខងារ: ប្រៀបធៀប range ចំនួនពីរ ដើម្បីពិនិត្យមើលថាតើទាំងពីរមានតម្លៃដូចគ្នា និងតាមលំដាប់ដូចគ្នាឬអត់។
// លទ្ធផល:
// sql
// Copy code
// Both vectors are equal.
// ពន្យល់: equal() ត្រួតពិនិត្យមើលថាតើ range ចំនួនពីរដែលបានកំណត់មានតម្លៃដូចគ្នា ឬអត់។