#include <iostream>
#include <cstdint>
#include <vector>

bool is_symmetric_main(const std::vector<std::vector<double>> &a);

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
    std::cout << "Symmetric across main diagonal: " << (is_symmetric_main(a) ? "Yes" : "No") << std::endl;
    return 0;
}

bool is_symmetric_main(const std::vector<std::vector<double>> &a){
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = i + 1; j < a.size(); j++){
            if (a[i][j] != a[j][i]){
                return false;
            }
        }
    }
    return true;
}
