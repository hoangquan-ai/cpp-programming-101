#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_even_upper_triangle(const std::vector<std::vector<int64_t>> &a);

int main(void){
    int64_t n;
    std::cout << "Enter size n: ";
    std::cin >> n;
    std::vector<std::vector<int64_t>> a(n, std::vector<int64_t>(n));
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j < n; j++){
            std::cout << "a[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }
    std::cout << "Count: " << count_even_upper_triangle(a) << std::endl;
    return 0;
}

int64_t count_even_upper_triangle(const std::vector<std::vector<int64_t>> &a){
    int64_t n = a.size();
    int64_t count = 0;
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = i; j < n; j++){
            if (a[i][j] % 2 == 0){
                count++;
            }
        }
    }
    return count;
}
