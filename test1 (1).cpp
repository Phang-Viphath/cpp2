#include <iostream>
#include <vector>

int main() {
    std::vector<int> numbers = {1, 2, 3, 4, 5};
    
    // លុបធាតុចុងក្រោយបំផុត
    numbers.pop_back();
    //មុខងារ pop_back() ត្រូវបានប្រើដើម្បីលុបធាតុចុងក្រោយបំផុត (last element) ពី vector។

    std::cout << "Vector after pop_back: ";
    for (int num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;

    return 0;
}
// Vector after pop_back: 1 2 3 4 