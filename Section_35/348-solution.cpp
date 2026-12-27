#include <iostream>
#include <cstdint>
#include <vector>

bool is_perfect_number(int64_t n);
int64_t min_perfect(const std::vector<std::vector<int64_t>> &a);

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
    std::cout << "Smallest perfect number: " << min_perfect(a) << std::endl;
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

int64_t min_perfect(const std::vector<std::vector<int64_t>> &a){
    int64_t result = -1;
    bool found = false;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (is_perfect_number(a[i][j]) && (!found || a[i][j] < result)){
                result = a[i][j];
                found = true;
            }
        }
    }
    return result;
}
