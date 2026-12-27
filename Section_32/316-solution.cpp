#include <iostream>
#include <cstdint>
#include <vector>

bool has_odd(const std::vector<std::vector<int64_t>> &a);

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
    std::cout << "Has odd value: " << (has_odd(a) ? "Yes" : "No") << std::endl;
    return 0;
}

bool has_odd(const std::vector<std::vector<int64_t>> &a){
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (a[i][j] % 2 != 0){
                return true;
            }
        }
    }
    return false;
}
