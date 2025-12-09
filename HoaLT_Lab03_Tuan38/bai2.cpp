/*Bai 4.2 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 4.2. Một điểm trong không gian 2 chiều được biểu diễn bằng pair. 
            Hãy viết hàm doublearea(Point a, Point b, Point c) tính diện tích tam giác theo tọa độ 3 đỉnh. Trong đó,
            Point là kiểu được định nghĩa sẵn trong trình chấm như sau: using Point = pair<double, double>; */

#include <iostream>
#include <cmath>
#include <iomanip>
#include <utility>
using namespace std;
using Point = pair<double, double>;

double area(Point a_55, Point b_55, Point c_55) {
    /*****************
     # Pham Duc Manh - 20235155 #
    *****************/

    return fabs(a_55.first * (b_55.second - c_55.second) + b_55.first * (c_55.second - a_55.second) + c_55.first * (a_55.second - b_55.second)) / 2.0; 
}

int main() {
    cout << setprecision(2) << fixed;
    cout << area({1, 2}, {2.5, 10}, {15, -5.25}) << endl;
    return 0;
}

/*Bai 4.2 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */