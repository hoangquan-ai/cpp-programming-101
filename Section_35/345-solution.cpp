#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_min_even(const std::vector<std::vector<int64_t>> &a);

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
    std::cout << "Number of smallest even values: " << count_min_even(a) << std::endl;
    return 0;
}

int64_t count_min_even(const std::vector<std::vector<int64_t>> &a){
    int64_t min = 0;
    bool found = false;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (a[i][j] % 2 == 0 && (!found || a[i][j] < min)){
                min = a[i][j];
                found = true;
            }
        }
    }
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (found && a[i][j] == min){
                count++;
            }
        }
    }
    return count;
}
