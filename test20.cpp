#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers = {3, 1, 4, 1, 5, 9, 2};

    // ស្វែងរកធាតុតូចបំផុត និងធំបំផុត
    auto min_it = std::min_element(numbers.begin(), numbers.end());
    auto max_it = std::max_element(numbers.begin(), numbers.end());

    std::cout << "Min element: " << *min_it << std::endl;
    std::cout << "Max element: " << *max_it << std::endl;

    return 0;
}
// 4. min_element() និង max_element()
// មុខងារ: ស្វែងរក iterator ទៅតម្លៃតូចបំផុត (សម្រាប់ min_element()) 
// ឬធំបំផុត (សម្រាប់ max_element()) ក្នុង range ឬ container។
// លទ្ធផល:
// mathematica
// Copy code
// Min element: 1
// Max element: 9
// ពន្យល់: min_element() នឹងស្វែងរកតម្លៃតូចបំផុត ហើយ max_element() នឹងស្វែងរកតម្លៃធំបំផុតនៅក្នុង vector។