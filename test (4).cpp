// #include <algorithm> គឺជាបណ្ណាល័យ (library) មួយនៅក្នុង C++
// ដែលផ្ដល់នូវមុខងារ (functions) និងអាល់ហ្គូរីធម៌ (algorithms) មួយចំនួនសម្រាប់គ្រប់គ្រង 
// និងចាត់ចែងទិន្នន័យនៅក្នុង containers (ដូចជា vector, array, deque, ជាដើម)។ 
// វាផ្ដល់នូវមុខងារដែលមានប្រយោជន៍សម្រាប់ការដំណើរការ និងកំណែទិន្នន័យ។
#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers = {4, 2, 5, 1, 3};
    std::sort(numbers.begin(), numbers.end()); // តម្រៀបលំដាប់ចាប់ពីតូចទៅធំ
    
    for (int num : numbers) {
        std::cout << num << " ";
    }
    return 0;
}
// Output: 1 2 3 4 5
// Sorting and Searching Functions (ការរៀបចំតម្រៀប និងស្វែងរក)
// sort(): ដើម្បីតម្រៀបធាតុមួយចំនួនក្នុងចំណោម containers ទាំងនេះ។