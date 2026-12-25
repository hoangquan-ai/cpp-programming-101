#include <iostream>
#include <cstdint>
#include <vector>

std::vector<int64_t> merge_ascending(const std::vector<int64_t> &a, const std::vector<int64_t> &b);

int main(void){
    int64_t na;
    std::cout << "Enter number of elements of a: ";
    std::cin >> na;
    std::vector<int64_t> a(na);
    for (int64_t i = 0; i < na; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    int64_t nb;
    std::cout << "Enter number of elements of b: ";
    std::cin >> nb;
    std::vector<int64_t> b(nb);
    for (int64_t i = 0; i < nb; i++){
        std::cout << "b[" << i << "] = ";
        std::cin >> b[i];
    }
    std::vector<int64_t> c = merge_ascending(a, b);
    std::cout << "Merged array: ";
    for (size_t i = 0; i < c.size(); i++){
        std::cout << c[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

std::vector<int64_t> merge_ascending(const std::vector<int64_t> &a, const std::vector<int64_t> &b){
    std::vector<int64_t> result;
    size_t i = 0;
    size_t j = 0;
    while (i < a.size() && j < b.size()){
        if (a[i] <= b[j]){
            result.push_back(a[i]);
            i++;
        } else {
            result.push_back(b[j]);
            j++;
        }
    }
    while (i < a.size()){
        result.push_back(a[i]);
        i++;
    }
    while (j < b.size()){
        result.push_back(b[j]);
        j++;
    }
    return result;
}
