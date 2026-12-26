#include <iostream>
#include <cstdint>
#include <vector>

bool appeared_before(const std::vector<int64_t> &a, size_t k);
void remove_duplicate(std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    remove_duplicate(a);
    std::cout << "Result: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

bool appeared_before(const std::vector<int64_t> &a, size_t k){
    for (size_t i = 0; i < k; i++){
        if (a[i] == a[k]){
            return true;
        }
    }
    return false;
}

void remove_duplicate(std::vector<int64_t> &a){
    size_t k = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (!(appeared_before(a, i))){
            a[k] = a[i];
            k++;
        }
    }
    a.resize(k);
}
