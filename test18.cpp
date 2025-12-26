#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers = {7, 2, 1, 8, 6, 3, 5, 4};

    // ស្វែងរកធាតុទី 4 នៅក្នុងលំដាប់ត្រឹមត្រូវ
    std::nth_element(numbers.begin(), numbers.begin() + 3, numbers.end());

    for (int num : numbers) {
        std::cout << num << " ";
    }
    return 0;
}
// 4. nth_element()
// មុខងារ: ធ្វើការតម្រៀបធាតុដូច្នេះធាតុមួយនៅទីតាំង n-th 
// នឹងនៅក្នុងទីតាំងត្រឹមត្រូវរបស់វាទៅតាមលំដាប់បន្ថែម ហើយធាតុទាំងអស់នៅខាងមុននឹងតូចជាង 
// ឬស្មើនឹងវា និងធាតុទាំងអស់នៅខាងក្រោយនឹងធំជាងវា។
// លទ្ធផល:
// Copy code
// 3 2 1 4 6 7 5 8 
// ពន្យល់: nth_element() នឹងធ្វើឱ្យធាតុដែលនៅចំណុចទី 4 នៅក្នុងตำម្ងកដូចគ្នានិងលំដាប់ដែលត្រូវបានកំណត់។