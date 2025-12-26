#include <iostream>
#include <list>

int main() {
    std::list<int> myList = {1, 2, 3, 4, 5};

    // បន្ថែមតម្លៃ 6 នៅចុង
    myList.push_back(6);

    // បន្ថែមតម្លៃ 0 នៅដើម
    myList.push_front(0);

    // លុបធាតុទីមួយ
    myList.pop_front();

    // លុបធាតុចុងក្រោយ
    myList.pop_back();

    // ចេញធាតុទាំងអស់
    for (int num : myList) {
        std::cout << num << " ";
    }
    return 0;
}
// មុខងារ: list គឺជា container ដែលអនុញ្ញាតឱ្យអ្នកបន្ថែម 
// និងលុបទិន្នន័យបានយ៉ាងមានប្រសិទ្ធភាពទោះបីក្នុងកណ្តាលឬនៅចុងត្រង់ខាងណាមួយ។
//  វាអនុវត្តសម្រាប់ doubly linked list។
// លទ្ធផល:
// Copy code
// 1 2 3 4 5 
// ពន្យល់: list អនុញ្ញាតឱ្យបន្ថែម និងលុបទិន្នន័យពីដើម និងចុងបានយ៉ាងមានប្រសិទ្ធភាព។