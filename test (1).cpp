#include <iostream>
#include <map>

int main() {
    std::map<std::string, int> myMap;

    // បន្ថែមគូ key-value
    myMap["apple"] = 5;
    myMap["banana"] = 3;
    myMap["orange"] = 7;

    // បង្ហាញតម្លៃដោយប្រើ key
    std::cout << "Apple: " << myMap["apple"] << std::endl;

    // ចេញគូទាំងអស់
    for (const auto& pair : myMap) {
        std::cout << pair.first << ": " << pair.second << std::endl;
    }
    return 0;
}
// មុខងារ: map គឺជា associative container ដែលផ្ទុកគូ (key-value) ហើយតម្កល់តាមលំដាប់។ 
// វាអាចអនុវត្តសម្រាប់ Binary Search Tree (BST) ហើយធានាការស្វែងរកតម្លៃ O(log n)។
// លទ្ធផល:
// makefile
// Copy code
// Apple: 5
// apple: 5
// banana: 3
// orange: 7
// ពន្យល់: map ផ្ទុកគូ key-value ហើយអនុញ្ញាតឱ្យប្រើប្រាស់ key ដើម្បីរកតម្លៃបានយ៉ាងលឿន។