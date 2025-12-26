#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> vec1 = {1, 3, 5, 7};
    std::vector<int> vec2 = {2, 4, 6, 8};
    std::vector<int> merged(vec1.size() + vec2.size());

    // ផ្គុំទាំងពីរចូលជាមួយគ្នា
    std::merge(vec1.begin(), vec1.end(), vec2.begin(), vec2.end(), merged.begin());

    for (int num : merged) {
        std::cout << num << " ";
    }
    return 0;
}
// 2. merge()
// មុខងារ: ផ្គុំ container ចំនួនពីរដែលត្រូវត្រៀបតាមលំដាប់រួចជាមុនទៅជាកន្លែងតែមួយ ដែលត្រូវត្រៀបតាមលំដាប់។
// លទ្ធផល:
// Copy code
// 1 2 3 4 5 6 7 8 
// ពន្យល់: merge() នឹងផ្គុំ vector ចំនួនពីរទៅជា vector តែមួយដែលត្រូវត្រៀបតាមលំដាប់រួចមក។