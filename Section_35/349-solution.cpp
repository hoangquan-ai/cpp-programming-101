#include <iostream>
#include <cstdint>
#include <vector>

void list_most_frequent_digits(const std::vector<std::vector<int64_t>> &a);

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
    list_most_frequent_digits(a);
    return 0;
}

void list_most_frequent_digits(const std::vector<std::vector<int64_t>> &a){
    int64_t count[10] = {0};
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            int64_t x = a[i][j] < 0 ? -a[i][j] : a[i][j];
            do {
                count[x % 10]++;
                x /= 10;
            } while (x > 0);
        }
    }
    int64_t max = 0;
    for (int64_t d = 0; d < 10; d++){
        if (count[d] > max){
            max = count[d];
        }
    }
    std::cout << "Most frequent digits: ";
    for (int64_t d = 0; d < 10; d++){
        if (count[d] == max){
            std::cout << d << " ";
        }
    }
    std::cout << std::endl;
}
