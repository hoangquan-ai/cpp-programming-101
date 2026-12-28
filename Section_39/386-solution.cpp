#include <iostream>
#include <cstdint>
#include <vector>

void sort_positive_border(std::vector<std::vector<double>> &a);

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
    sort_positive_border(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void sort_positive_border(std::vector<std::vector<double>> &a){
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
    for (size_t p = 0; p + 1 < k; p++){
        for (size_t q = p + 1; q < k; q++){
            if (a[rows[p]][cols[p]] > 0 && a[rows[q]][cols[q]] > 0 && a[rows[p]][cols[p]] > a[rows[q]][cols[q]]){
                double temp = a[rows[p]][cols[p]];
                a[rows[p]][cols[p]] = a[rows[q]][cols[q]];
                a[rows[q]][cols[q]] = temp;
            }
        }
    }
}
