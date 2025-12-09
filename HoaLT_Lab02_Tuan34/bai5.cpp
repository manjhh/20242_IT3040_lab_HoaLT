/*Bai 2.5 - Tuan 34
Pham Duc Manh - 20235155 - 750828 - 20242 */

/*Bai 2.5. Viết các toán tử tính tổng, hiệu, tích và thương của hai số phức. */

#include <iostream>     // Thư viện nhập xuất chuẩn
#include <ostream>      // Thư viện hỗ trợ xuất dữ liệu ra màn hình
#include <math.h>       // Thư viện toán học (dùng fabs)
#include <iomanip>      // Thư viện để định dạng xuất (setprecision)
using namespace std;

// Khai báo cấu trúc số phức
struct Complex {
    double real;   // Phần thực
    double imag;   // Phần ảo
};

// Toán tử cộng hai số phức
Complex operator + (Complex a_55, Complex b_55) {
    /*****************
    # Pham Duc Manh - 20235155 #
    *****************/
    return Complex{a_55.real + b_55.real, a_55.imag + b_55.imag};
}

// Toán tử trừ hai số phức
Complex operator - (Complex a_55, Complex b_55) {
    /*****************
    # Pham Duc Manh - 20235155 #
    *****************/
    return Complex{a_55.real - b_55.real, a_55.imag - b_55.imag};
}

// Toán tử nhân hai số phức
Complex operator * (Complex a_55, Complex b_55) {
    /*****************
    # Pham Duc Manh - 20235155 #
    *****************/
    return Complex{a_55.real * b_55.real - a_55.imag * b_55.imag, a_55.real * b_55.imag + a_55.imag * b_55.real};
}

// Toán tử chia hai số phức
Complex operator / (Complex a_55, Complex b_55) {
    /*****************
    # Pham Duc Manh - 20235155 #
    *****************/
    if (b_55.real == 0 && b_55.imag == 0){ return Complex{0, 0};}
    else{
        double tmp = b_55.real * b_55.real + b_55.imag * b_55.imag;
        return Complex{(a_55.real * b_55.real + a_55.imag * b_55.imag) / tmp,
                        (a_55.imag * b_55.real - a_55.real * b_55.imag) / tmp};
    }
}

// Toán tử << để in số phức ra màn hình
ostream& operator << (ostream& out, const Complex &a_55) {
    out << '('
             << std::setprecision(2) << a_55.real        // phần thực với 2 chữ số sau dấu phẩy
             << (a_55.imag >= 0 ? '+' : '-')             // dấu giữa phần thực và phần ảo
             << std::setprecision(2) << fabs(a_55.imag)  // phần ảo tuyệt đối với 2 chữ số sau dấu phẩy
             << 'i' << ')';                              // ký hiệu i
    return out;
}

int main() {
    // Nhập vào phần thực và ảo của 2 số phức
    double real_a_55, real_b_55, img_a_55, img_b_55;
    cin >> real_a_55 >> img_a_55;
    cin >> real_b_55 >> img_b_55;

    // Khởi tạo hai số phức
    Complex a_55{real_a_55, img_a_55};
    Complex b_55{real_b_55, img_b_55};

    // Thực hiện các phép toán và in kết quả
    cout << a_55 << " + " << b_55 << " = " << a_55 + b_55 << endl;
    cout << a_55 << " - " << b_55 << " = " << a_55 - b_55 << endl;
    cout << a_55 << " * " << b_55 << " = " << a_55 * b_55 << endl;
    cout << a_55 << " / " << b_55 << " = " << a_55 / b_55 << endl;

    return 0;
}

/*Bai 2.5 - Tuan 34
Pham Duc Manh - 20235155 - 750828 - 20242 */
