#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_decreasing_rows(const std::vector<std::vector<double>> &a);

int main(void){
    int64_t n;
    std::cout << "Enter size n: ";
    std::cin >> n;
    std::vector<std::vector<double>> a(n, std::vector<double>(n));
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j < n; j++){
            std::cout << "a[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }
    std::cout << "Number of decreasing rows: " << count_decreasing_rows(a) << std::endl;
    return 0;
}

int64_t count_decreasing_rows(const std::vector<std::vector<double>> &a){
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        bool ok = true;
        for (size_t j = 0; j + 1 < a[i].size(); j++){
            if (a[i][j] < a[i][j + 1]){
                ok = false;
            }
        }
        if (ok){
            count++;
        }
    }
    return count;
}
