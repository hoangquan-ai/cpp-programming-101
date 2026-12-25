#include <iostream>
#include <cstdint>
#include <vector>

void input_descending(std::vector<int64_t> &a);

int main(void){
    std::vector<int64_t> a;
    input_descending(a);
    std::cout << "Array: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

void input_descending(std::vector<int64_t> &a){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    for (int64_t i = 0; i < n; i++){
        int64_t x;
        std::cout << "Enter value: ";
        std::cin >> x;
        a.push_back(x);
        int64_t j = a.size() - 1;
        while (j > 0 && a[j - 1] < x){
            a[j] = a[j - 1];
            j--;
        }
        a[j] = x;
    }
}
