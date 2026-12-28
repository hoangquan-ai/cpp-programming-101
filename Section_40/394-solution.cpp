#include <iostream>
#include <cstdint>
#include <vector>

void input_matrix(std::vector<std::vector<int64_t>> &a);
void output_matrix(const std::vector<std::vector<int64_t>> &a);
void print_main_diagonal(const std::vector<std::vector<int64_t>> &a);
void print_upper_triangle(const std::vector<std::vector<int64_t>> &a);
void print_lower_triangle(const std::vector<std::vector<int64_t>> &a);
void print_anti_diagonal(const std::vector<std::vector<int64_t>> &a);
void print_upper_anti_triangle(const std::vector<std::vector<int64_t>> &a);
void print_lower_anti_triangle(const std::vector<std::vector<int64_t>> &a);

int main(void){
    std::vector<std::vector<int64_t>> a;
    input_matrix(a);
    output_matrix(a);
    print_main_diagonal(a);
    print_upper_triangle(a);
    print_lower_triangle(a);
    print_anti_diagonal(a);
    print_upper_anti_triangle(a);
    print_lower_anti_triangle(a);
    return 0;
}

void input_matrix(std::vector<std::vector<int64_t>> &a){
    int64_t n;
    std::cout << "Enter size n: ";
    std::cin >> n;
    a.assign(n, std::vector<int64_t>(n));
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j < n; j++){
            std::cout << "a[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }
}

void output_matrix(const std::vector<std::vector<int64_t>> &a){
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

void print_main_diagonal(const std::vector<std::vector<int64_t>> &a){
    int64_t n = a.size();
    std::cout << "Main diagonal: ";
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j < n; j++){
            if (i == j){
                std::cout << a[i][j] << " ";
            }
        }
    }
    std::cout << std::endl;
}

void print_upper_triangle(const std::vector<std::vector<int64_t>> &a){
    int64_t n = a.size();
    std::cout << "Upper triangle of main diagonal: ";
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j < n; j++){
            if (j > i){
                std::cout << a[i][j] << " ";
            }
        }
    }
    std::cout << std::endl;
}

void print_lower_triangle(const std::vector<std::vector<int64_t>> &a){
    int64_t n = a.size();
    std::cout << "Lower triangle of main diagonal: ";
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j < n; j++){
            if (j < i){
                std::cout << a[i][j] << " ";
            }
        }
    }
    std::cout << std::endl;
}

void print_anti_diagonal(const std::vector<std::vector<int64_t>> &a){
    int64_t n = a.size();
    std::cout << "Anti-diagonal: ";
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j < n; j++){
            if (i + j == n - 1){
                std::cout << a[i][j] << " ";
            }
        }
    }
    std::cout << std::endl;
}

void print_upper_anti_triangle(const std::vector<std::vector<int64_t>> &a){
    int64_t n = a.size();
    std::cout << "Upper triangle of anti-diagonal: ";
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j < n; j++){
            if (i + j < n - 1){
                std::cout << a[i][j] << " ";
            }
        }
    }
    std::cout << std::endl;
}

void print_lower_anti_triangle(const std::vector<std::vector<int64_t>> &a){
    int64_t n = a.size();
    std::cout << "Lower triangle of anti-diagonal: ";
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j < n; j++){
            if (i + j > n - 1){
                std::cout << a[i][j] << " ";
            }
        }
    }
    std::cout << std::endl;
}
