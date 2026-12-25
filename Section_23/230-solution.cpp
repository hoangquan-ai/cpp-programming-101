#include <iostream>
#include <cstdint>
#include <vector>

bool is_perfect_number(int64_t n);
void sort_perfect(std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    sort_perfect(a);
    std::cout << "Result: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

bool is_perfect_number(int64_t n){
    if (n <= 1) return false;
    int64_t sum = 0;
    for (int64_t i = 1; i < n; i++){
        if (n % i == 0){
            sum += i;
        }
    }
    return sum == n;
}

void sort_perfect(std::vector<int64_t> &a){
    for (size_t i = 0; i + 1 < a.size(); i++){
        for (size_t j = i + 1; j < a.size(); j++){
            if (is_perfect_number(a[i]) && is_perfect_number(a[j]) && a[i] < a[j]){
                int64_t temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}
