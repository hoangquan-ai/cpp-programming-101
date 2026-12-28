#include <iostream>
#include <cstdint>
#include <vector>

void rotate_border_counterclockwise(std::vector<std::vector<double>> &a);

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
    rotate_border_counterclockwise(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void rotate_border_counterclockwise(std::vector<std::vector<double>> &a){
    int64_t m = a.size();
    int64_t n = a[0].size();
    std::vector<int64_t> rows, cols;
    for (int64_t j = 0; j < n; j++){
        rows.push_back(0);
        cols.push_back(j);
    }
    for (int64_t i = 1; i < m; i++){
        rows.push_back(i);
        cols.push_back(n - 1);
    }
    for (int64_t j = n - 2; j >= 0 && m > 1; j--){
        rows.push_back(m - 1);
        cols.push_back(j);
    }
    for (int64_t i = m - 2; i > 0 && n > 1; i--){
        rows.push_back(i);
        cols.push_back(0);
    }
    size_t k = rows.size();
    double first = a[rows[0]][cols[0]];
    for (size_t p = 0; p + 1 < k; p++){
        a[rows[p]][cols[p]] = a[rows[p + 1]][cols[p + 1]];
    }
    a[rows[k - 1]][cols[k - 1]] = first;
}
