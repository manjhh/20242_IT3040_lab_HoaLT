/* Bai 4.3 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 4.3. Một vector trong không gian 3 chiều được biểu diễn bằng tuple<double, double, double>. 
            Hãy viết hàm Vector cross_product(Vector a, Vector b) tính tích có hướng của 2 vector.
            Trong đó Vector là kiểu dữ liệu được định nghĩa sẵn trong trình chấm như sau: using Vector = tuple<double, double, double>; */

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
using Vector = tuple<double, double, double>;

Vector cross_product(Vector a_55, Vector b_55) {
    /*****************
     # Pham Duc Manh - 20235155 #
    *****************/

    return Vector(
                get<1>(a_55) * get<2>(b_55) - get<2>(a_55) * get<1>(b_55),
                get<2>(a_55) * get<0>(b_55) - get<0>(a_55) * get<2>(b_55),
                get<0>(a_55) * get<1>(b_55) - get<1>(a_55) * get<0>(b_55)
    );
}
int main() {
    cout << setprecision(2) << fixed;
    Vector a_55 {1.2, 4, -0.5};
    Vector b_55 {1.5, -2, 2.5};
    Vector c_55 = cross_product(a_55, b_55);
    cout << get<0>(c_55) << ' ' << get<1>(c_55) << ' ' << get<2>(c_55) << endl;
    return 0;
}

/* Bai 4.3 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */