#include <iostream>
#include <cstdint>

struct Complex {
    double real;
    double imaginary;
};

void input_complex(Complex &z);
void output_complex(const Complex &z);
Complex multiply(const Complex &z, const Complex &w);
Complex power(const Complex &z, int64_t n);

int main(void){
    Complex z;
    input_complex(z);
    int64_t n;
    std::cout << "Enter n: ";
    std::cin >> n;
    std::cout << "Power: ";
    output_complex(power(z, n));
    std::cout << std::endl;
    return 0;
}

void input_complex(Complex &z){
    std::cout << "Enter real part: ";
    std::cin >> z.real;
    std::cout << "Enter imaginary part: ";
    std::cin >> z.imaginary;
}

void output_complex(const Complex &z){
    if (z.imaginary < 0){
        std::cout << z.real << " - " << -z.imaginary << "i";
    } else {
        std::cout << z.real << " + " << z.imaginary << "i";
    }
}

Complex multiply(const Complex &z, const Complex &w){
    Complex r;
    r.real = z.real * w.real - z.imaginary * w.imaginary;
    r.imaginary = z.real * w.imaginary + z.imaginary * w.real;
    return r;
}

Complex power(const Complex &z, int64_t n){
    Complex result;
    result.real = 1;
    result.imaginary = 0;
    for (int64_t i = 0; i < n; i++){
        result = multiply(result, z);
    }
    return result;
}
