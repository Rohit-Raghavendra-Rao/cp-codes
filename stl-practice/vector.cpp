#include<iostream>
#include<vector>

using namespace std;
int main () {
    std::vector<int> a ({6, 2, 4, 6, 1, 2});
    // std::vector<int> b (a.cbegin() + 1, a.cend() - 1);
    std::vector<int> b ({9, 11});
    for(int i { 0 }; i < b.size(); i++) {
        std::cout << b[i] << ' ';
    }
    std::cout << '\n';
    
    for(int i { 0 }; i < a.size(); i++) {
        std::cout << a[i] << ' ';
    }
    std::cout << '\n';
    
    // a = {3, 4, 5};
    // for(int i { 0 }; i < a.size(); i++) {
    //     std::cout << a[i] << ' ';
    // }
    // std::cout << '\n';
    
    // a.assign(3, 5);

    // for(int i { 0 }; i < a.size(); i++) {
    //     std::cout << a[i] << ' ';
    // }
    // std::cout << '\n';
    
    // a.assign(b.cbegin(), b.cend() - 1);
    // a.assign({3, 2});

    // std::cout << a.front() << ' ' << a.back() << '\n';

    // b.pop_back();
    // std::cout << b.size() << ' ' << boolalpha << b.empty() << '\n';
    // b.pop_back();
    // std::cout << b.size() << ' ' << boolalpha << b.empty() << '\n';
    
    // cout << "Max possible: " << a.max_size() << ' ' << b.max_size() << '\n';
    // cout << "Max currently possible: " << a.capacity() << ' ' << b.capacity() << '\n';
    // a.push_back(3);
    // cout << "Max currently possible: " << a.capacity() << ' ' << b.capacity() << '\n';

    // a.clear();
    // cout << a.size() << '\n';
    // a.insert(a.begin() + 2, 99);
    // for(int i { 0 }; i < a.size(); i++) {
    //     std::cout << a[i] << ' ';
    // }
    // std::cout << '\n';
    // a.insert(a.begin() + 3, 2, 12);

    // a.insert(a.begin(), b.begin(), b.end());
    a.insert(a.begin(), {4, 4, 34});
    for(int i { 0 }; i < a.size(); i++) {
        std::cout << a[i] << ' ';
    }
    std::cout << '\n';
}