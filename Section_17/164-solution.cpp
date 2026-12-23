#include <iostream>
#include <cstdint>
#include <vector>

void list_first_negative_index(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_first_negative_index(a);
    return 0;
}

void list_first_negative_index(const std::vector<double> &a){
    std::cout << "Indices: ";
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] < 0){
            for (size_t j = 0; j < a.size(); j++){
                if (a[j] == a[i]){
                    std::cout << j << " ";
                }
            }
            break;
        }
    }
    std::cout << std::endl;
}
