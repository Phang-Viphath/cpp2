#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers = {1, 6, 3, 8, 5, 2, 7};

    // ចែកផ្នែកតាម predicate
    std::partition(numbers.begin(), numbers.end(), [](int x) { return x % 2 == 0; });

    for (int num : numbers) {
        std::cout << num << " ";
    }
    return 0;
}
// 4. partition()
// មុខងារ: ចែក container ទៅជាពីរផ្នែកផ្ទាល់ខ្លួនតាមមុខងារតែមួយ (predicate function) 
// ហើយធានាថាធាតុដែលផ្គូរផ្គងនឹង predicate function នឹងនៅខាងមុខ ហើយអ្វីដែលមិនផ្គូរផ្គងនឹងនៅខាងក្រោយ។
// លទ្ធផល:
// 6 8 2 1 3 5 7 
// ពន្យល់: partition() អាចបែងចែក container ជា 2 ផ្នែកដោយផ្អែកលើ predicate function ដែលអ្នកបានកំណត់។