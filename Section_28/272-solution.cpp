#include <iostream>
#include <cstdint>
#include <vector>

bool is_subarray(const std::vector<int64_t> &a, const std::vector<int64_t> &b);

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
    std::cout << "a is a subarray of b: " << (is_subarray(a, b) ? "Yes" : "No") << std::endl;
    return 0;
}

bool is_subarray(const std::vector<int64_t> &a, const std::vector<int64_t> &b){
    for (size_t i = 0; i + a.size() <= b.size(); i++){
        bool match = true;
        for (size_t j = 0; j < a.size(); j++){
            if (b[i + j] != a[j]){
                match = false;
                break;
            }
        }
        if (match){
            return true;
        }
    }
    return false;
}
