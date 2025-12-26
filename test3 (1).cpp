#include <iostream>
#include <vector>

int main() {
    std::vector<int> numbers = {1, 2, 3, 4, 5};

    // លុបធាតុទាំងអស់
    numbers.clear();

    std::cout << "Vector after clear: ";
    for (int num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    //Vector after clear: 

    return 0;
}
//មុខងារ clear() ត្រូវបានប្រើដើម្បីលុបធាតុទាំងអស់នៅក្នុង vector ដែលនាំឱ្យ vector ទទេរ។
//សេចក្តីសន្និដ្ឋាន
// pop_back(): លុបធាតុចុងក្រោយបំផុតមួយ។
// erase(): លុបធាតុតាមទីតាំង (position) ជាក់លាក់ ឬចន្លោះនៃធាតុ។
// clear(): លុបធាតុទាំងអស់ពី vector។