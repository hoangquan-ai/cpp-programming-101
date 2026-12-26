#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_value(const std::vector<int64_t> &a, int64_t x);
void remove_repeated(std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    remove_repeated(a);
    std::cout << "Result: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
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

void remove_repeated(std::vector<int64_t> &a){
    std::vector<int64_t> result;
    for (size_t i = 0; i < a.size(); i++){
        if (count_value(a, a[i]) == 1){
            result.push_back(a[i]);
        }
    }
    a = result;
}
