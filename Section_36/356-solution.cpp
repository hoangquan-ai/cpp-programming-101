#include <iostream>
#include <cstdint>
#include <vector>

void max_sum_submatrix(const std::vector<std::vector<double>> &a);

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
    max_sum_submatrix(a);
    return 0;
}

void max_sum_submatrix(const std::vector<std::vector<double>> &a){
    int64_t m = a.size();
    int64_t n = a[0].size();
    double best = a[0][0];
    int64_t r1 = 0, c1 = 0, r2 = 0, c2 = 0;
    for (int64_t top = 0; top < m; top++){
        for (int64_t left = 0; left < n; left++){
            for (int64_t bottom = top; bottom < m; bottom++){
                for (int64_t right = left; right < n; right++){
                    double sum = 0;
                    for (int64_t i = top; i <= bottom; i++){
                        for (int64_t j = left; j <= right; j++){
                            sum += a[i][j];
                        }
                    }
                    if (sum > best){
                        best = sum;
                        r1 = top;
                        c1 = left;
                        r2 = bottom;
                        c2 = right;
                    }
                }
            }
        }
    }
    std::cout << "Submatrix:" << std::endl;
    for (int64_t i = r1; i <= r2; i++){
        for (int64_t j = c1; j <= c2; j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    std::cout << "Sum: " << best << std::endl;
}
