#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_digit(int64_t n);
int64_t count_digits(const std::vector<std::vector<int64_t>> &a);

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
    std::cout << "Number of digits: " << count_digits(a) << std::endl;
    return 0;
}

int64_t count_digit(int64_t n){
    if (n < 0) n = -n;
    int64_t count = 0;
    do {
        count++;
        n /= 10;
    } while (n > 0);
    return count;
}

int64_t count_digits(const std::vector<std::vector<int64_t>> &a){
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            count += count_digit(a[i][j]);
        }
    }
    return count;
}
