#include <iostream>
#include <cstdint>
#include <vector>

bool is_perfect_number(int64_t n);
int64_t count_perfect_row(const std::vector<std::vector<int64_t>> &a, int64_t k);

int main(void){
    int64_t m, n;
    std::cout << "Enter number of rows: ";
    std::cin >> m;
    std::cout << "Enter number of columns: ";
    std::cin >> n;
    std::vector<std::vector<int64_t>> a(m, std::vector<int64_t>(n));
    for (int64_t i = 0; i < m; i++){
        for (int64_t j = 0; j < n; j++){
            std::cout << "a[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }
    int64_t k;
    std::cout << "Enter row k: ";
    std::cin >> k;
    std::cout << "Count: " << count_perfect_row(a, k) << std::endl;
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

int64_t count_perfect_row(const std::vector<std::vector<int64_t>> &a, int64_t k){
    int64_t count = 0;
    for (size_t j = 0; j < a[k].size(); j++){
        if (is_perfect_number(a[k][j])){
            count++;
        }
    }
    return count;
}
