#include <iostream>
#include <cstdint>
#include <vector>

bool has_even_less_than_2015(const std::vector<std::vector<int64_t>> &a);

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
    std::cout << "Has even value less than 2015: " << (has_even_less_than_2015(a) ? "Yes" : "No") << std::endl;
    return 0;
}

bool has_even_less_than_2015(const std::vector<std::vector<int64_t>> &a){
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (a[i][j] % 2 == 0 && a[i][j] < 2015){
                return true;
            }
        }
    }
    return false;
}
