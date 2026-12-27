#include <iostream>
#include <cstdint>
#include <vector>

bool is_greater_than_neighbors(const std::vector<std::vector<double>> &a, int64_t i, int64_t j);
bool is_less_than_neighbors(const std::vector<std::vector<double>> &a, int64_t i, int64_t j);
int64_t count_extremum(const std::vector<std::vector<double>> &a);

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
    std::cout << "Number of extremum elements: " << count_extremum(a) << std::endl;
    return 0;
}

bool is_greater_than_neighbors(const std::vector<std::vector<double>> &a, int64_t i, int64_t j){
    for (int64_t di = -1; di <= 1; di++){
        for (int64_t dj = -1; dj <= 1; dj++){
            int64_t x = i + di;
            int64_t y = j + dj;
            if ((di != 0 || dj != 0) && x >= 0 && x < (int64_t)a.size() && y >= 0 && y < (int64_t)a[0].size() && a[x][y] >= a[i][j]){
                return false;
            }
        }
    }
    return true;
}

bool is_less_than_neighbors(const std::vector<std::vector<double>> &a, int64_t i, int64_t j){
    for (int64_t di = -1; di <= 1; di++){
        for (int64_t dj = -1; dj <= 1; dj++){
            int64_t x = i + di;
            int64_t y = j + dj;
            if ((di != 0 || dj != 0) && x >= 0 && x < (int64_t)a.size() && y >= 0 && y < (int64_t)a[0].size() && a[x][y] <= a[i][j]){
                return false;
            }
        }
    }
    return true;
}

int64_t count_extremum(const std::vector<std::vector<double>> &a){
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (is_greater_than_neighbors(a, i, j) || is_less_than_neighbors(a, i, j)){
                count++;
            }
        }
    }
    return count;
}
