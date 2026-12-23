#include <iostream>
#include <cstdint>
#include <vector>

void list_max_even_index(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_max_even_index(a);
    return 0;
}

void list_max_even_index(const std::vector<int64_t> &a){
    int64_t max = 0;
    bool found = false;
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] % 2 == 0 && (!found || a[i] > max)){
            max = a[i];
            found = true;
        }
    }
    std::cout << "Indices of largest even value: ";
    for (size_t i = 0; i < a.size(); i++){
        if (found && a[i] == max){
            std::cout << i << " ";
        }
    }
    std::cout << std::endl;
}
