#include <iostream>
#include <cstdint>
#include <vector>

void input_array(std::vector<int64_t> &a);
void output_array(const std::vector<int64_t> &a);

int main(void){
    std::vector<int64_t> a;
    input_array(a);
    output_array(a);
    return 0;
}

void input_array(std::vector<int64_t> &a){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    a.resize(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
}

void output_array(const std::vector<int64_t> &a){
    std::cout << "Array: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
}
