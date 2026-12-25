#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_value(const std::vector<int64_t> &a, int64_t x);
bool is_contained(const std::vector<int64_t> &a, const std::vector<int64_t> &b);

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
    std::cout << "All elements of a are in b: " << (is_contained(a, b) ? "Yes" : "No") << std::endl;
    return 0;
}

int64_t count_value(const std::vector<int64_t> &a, int64_t x){
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] == x){
            count++;
        }
    }
    return count;
}

bool is_contained(const std::vector<int64_t> &a, const std::vector<int64_t> &b){
    for (size_t i = 0; i < a.size(); i++){
        if (count_value(b, a[i]) == 0){
            return false;
        }
    }
    return true;
}
