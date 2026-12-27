#include <iostream>
#include <cstdint>
#include <vector>

bool match_at(const std::vector<std::vector<int64_t>> &a, const std::vector<std::vector<int64_t>> &b, size_t x, size_t y);
bool is_submatrix(const std::vector<std::vector<int64_t>> &a, const std::vector<std::vector<int64_t>> &b);

int main(void){
    int64_t ma, na;
    std::cout << "Enter number of rows of a: ";
    std::cin >> ma;
    std::cout << "Enter number of columns of a: ";
    std::cin >> na;
    std::vector<std::vector<int64_t>> a(ma, std::vector<int64_t>(na));
    for (int64_t i = 0; i < ma; i++){
        for (int64_t j = 0; j < na; j++){
            std::cout << "a[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }
    int64_t mb, nb;
    std::cout << "Enter number of rows of b: ";
    std::cin >> mb;
    std::cout << "Enter number of columns of b: ";
    std::cin >> nb;
    std::vector<std::vector<int64_t>> b(mb, std::vector<int64_t>(nb));
    for (int64_t i = 0; i < mb; i++){
        for (int64_t j = 0; j < nb; j++){
            std::cout << "b[" << i << "][" << j << "] = ";
            std::cin >> b[i][j];
        }
    }
    std::cout << "A is a submatrix of B: " << (is_submatrix(a, b) ? "Yes" : "No") << std::endl;
    return 0;
}

bool match_at(const std::vector<std::vector<int64_t>> &a, const std::vector<std::vector<int64_t>> &b, size_t x, size_t y){
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (b[x + i][y + j] != a[i][j]){
                return false;
            }
        }
    }
    return true;
}

bool is_submatrix(const std::vector<std::vector<int64_t>> &a, const std::vector<std::vector<int64_t>> &b){
    for (size_t x = 0; x + a.size() <= b.size(); x++){
        for (size_t y = 0; y + a[0].size() <= b[0].size(); y++){
            if (match_at(a, b, x, y)){
                return true;
            }
        }
    }
    return false;
}
