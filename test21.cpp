#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers = {1, 2, 3, 4, 5};

    // បង្ហាញអត្ថបទម្តងៗក្នុង vector
    std::for_each(numbers.begin(), numbers.end(), [](int num) {
        std::cout << num << " ";
    });

    return 0;
}
// 5. for_each()
// មុខងារ: ដំណើរការមុខងារដែលអ្នកបញ្ជាក់លើធាតុទាំងអស់នៅក្នុង range ឬ container។
// លទ្ធផល:
// Copy code
// 1 2 3 4 5 
// ពន្យល់: for_each() នឹងដំណើរការមុខងារ (នៅក្នុងករណីនេះ lambda function) លើធាតុទាំងអស់នៅក្នុង vector។