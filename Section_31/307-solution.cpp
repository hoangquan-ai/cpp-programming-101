#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_positive_border(const std::vector<std::vector<double>> &a);

int main(void){
    int64_t m, n;
    std::cout << "Enter number of rows: ";
    std::cin >> m;
    std::cout << "Enter number of columns: ";
    std::cin >> n;
    std::vector<std::vector<double>> a(m, std::vector<double>(n));
    for (int64_t i = 0; i < m; i++){
        for (int64_t j = 0; j < n; j++){
            std::cout << "a[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }
    std::cout << "Count: " << count_positive_border(a) << std::endl;
    return 0;
}

int64_t count_positive_border(const std::vector<std::vector<double>> &a){
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if ((i == 0 || i == a.size() - 1 || j == 0 || j == a[i].size() - 1) && a[i][j] > 0){
                count++;
            }
        }
    }
    return count;
}
