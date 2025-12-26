#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers(5); // បង្កើត vector ទំហំ 5

    // បំពេញ vector ទាំងមូលជាមួយតម្លៃ 10
    std::fill(numbers.begin(), numbers.end(), 10);

    for (int num : numbers) {
        std::cout << num << " ";
    }
    return 0;
}
// 1. fill()
// មុខងារ: fill() ត្រូវបានប្រើដើម្បីបំពេញ container ទាំងមូល (ឬផ្នែកមួយនៃ container) ជាមួយតម្លៃតែមួយ។
// លទ្ធផល:
// 10 10 10 10 10 
// ពន្យល់: នៅក្នុងឧទាហរណ៍ខាងលើ, fill(numbers.begin(), numbers.end(), 10) 
// បានបំពេញធាតុទាំងអស់នៅក្នុង vector numbers ជាមួយតម្លៃ 10។
// វាគ្រាន់តែធ្វើការបំពេញដោយជ្រើសរើសចន្លោះ iterator ដែលត្រូវការបំពេញ។