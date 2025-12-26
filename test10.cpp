#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> source = {1, 2, 3, 4, 5};
    std::vector<int> destination(5); // បង្កើត vector ទទេរ (ទំហំ 5) ដើម្បីទទួលយកការចម្លង

    // ចម្លងធាតុពី source ទៅ destination
    std::copy(source.begin(), source.end(), destination.begin());

    for (int num : destination) {
        std::cout << num << " ";
    }
    return 0;
}
// 2. copy()
// មុខងារ: copy() ត្រូវបានប្រើដើម្បីចម្លងធាតុពី container មួយទៅ container មួយទៀត។ 
// វាអាចចម្លងចន្លោះ iterator ជាក់លាក់ចេញពី container មួយទៅក្នុង container មួយទៀត។
// លទ្ធផល:
// 1 2 3 4 5 
// ពន្យល់: នៅក្នុងឧទាហរណ៍ខាងលើ, copy(source.begin(), source.end(), destination.begin()) 
// បានចម្លងធាតុទាំងអស់ពី source ទៅ destination ដោយចាប់ផ្ដើមពីធាតុដំបូងនៃ container ទាំងពីរ។ 
// វាអនុញ្ញាតឱ្យចម្លងទិន្នន័យពី container មួយទៅក្នុង container មួយទៀតដោយប្រើ iterators ជាចំណុចចាប់ផ្ដើម និងបញ្ចប់។