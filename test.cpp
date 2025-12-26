#include <iostream>
#include <set>

int main() {
    std::set<int> mySet;

    // បន្ថែមតម្លៃ
    mySet.insert(5);
    mySet.insert(1);
    mySet.insert(7);
    mySet.insert(3);

    // ពិនិត្យប្រសិនបើ 5 មាននៅក្នុង set
    if (mySet.find(5) != mySet.end()) {
        std::cout << "5 is in the set." << std::endl;
    }

    // ចេញធាតុទាំងអស់
    for (int num : mySet) {
        std::cout << num << " ";
    }
    return 0;
}
// មុខងារ: set គឺជា container ដែលផ្ទុកធាតុតែមួយមិនទំាងស្ទួន ហើយតម្កល់តាមលំដាប់។ 
// វាមានប្រសិទ្ធភាពសម្រាប់ស្វែងរកនិងបន្ថែមធាតុជាមួយភាពស្មុគស្មាញ O(log n)។
// លទ្ធផល:
// csharp
// Copy code
// 5 is in the set.
// 1 3 5 7 
// ពន្យល់: set នឹងតម្កល់តាមលំដាប់និងមិនអនុញ្ញាតឱ្យមានធាតុស្ទួន។