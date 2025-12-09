/* Bai 4.8 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 4.8. Viết các hàm thực hiện các phép giao và hợp của hai tập hợp mờ được biểu diễn bằng map.
            Trong đó mỗi phần tử được gán cho một số thực trong đoạn [0..1] biểu thị độ thuộc của phần tử
            trong tập hợp, với độ thuộc bằng 1 nghĩa là phần tử chắc chắn thuộc vào tập hợp và ngược lại độ
            thuộc bằng 0 nghĩa là phần tử chắc chắn không thuộc trong tập hợp.
            Phép giao và hợp của 2 tập hợp được thực hiện trên các cặp phần tử bằng nhau của 2 tập hợp, với
            độ thuộc mới được tính bằng phép toán min và max của hai độ thuộc. */

#include <iostream>
#include <map>
using namespace std;

template<class T>
map<T, double> fuzzy_set_union(const map<T, double> &a_55, const map<T, double>&b_55) {
    /*****************
     # Pham Duc Manh - 20235155 #
    *****************/

    map<T, double> c_55 = a_55; // Khởi tạo c bằng a
    for (const auto &x_55 : b_55) { // Duyệt qua từng phần tử trong b
        if (c_55.count(x_55.first)) { 
            c_55[x_55.first] = max(c_55[x_55.first], x_55.second); // Nếu x có trong c thì cập nhật độ thuộc
        } else {
            c_55.insert(x_55);  // Nếu không có thì thêm vào c
        }
    }
    return c_55; // Trả về tập hợp c
}
template<class T>
map<T, double> fuzzy_set_intersection(const map<T, double> &a_55, const map<T, double> &b_55) {
    /*****************
     # Pham Duc Manh - 20235155 #
    *****************/

    map<T, double> c_55; // Khởi tạo c là tập rỗng
    for (const auto &x_55 : a_55) { // Duyệt qua từng phần tử trong a
        const auto it_55 = b_55.find(x_55.first); // Tìm x trong b
        if (it_55 != b_55.end()) { // Nếu x có trong b
            c_55[x_55.first] = min(x_55.second, it_55->second); // Thêm x vào c với độ thuộc là min của 2 độ thuộc
        }
    }
    return c_55; // Trả về tập hợp c
}

template<class T>
void print_fuzzy_set(const std::map<T, double> &a) {
    cout << "{ ";
    for (const auto &x : a) {
        std::cout << "(" << x.first << ", " << x.second << ") ";
    }
    cout << "}";
    std::cout << std::endl;
}
int main() {
    std::map<int, double> a = {{1, 0.2}, {2, 0.5}, {3, 1}, {4, 0.6}, {5, 0.7}};
    std::map<int, double> b = {{1, 0.5}, {2, 0.4}, {4, 0.9}, {5, 0.4}, {6, 1}};
    std::cout << "A = "; print_fuzzy_set(a);
    std::cout << "B = "; print_fuzzy_set(b);
    std::map<int, double> c = fuzzy_set_union(a, b);
    std::map<int, double> d = fuzzy_set_intersection(a, b);
    std::cout << "Union: "; print_fuzzy_set(c);
    std::cout << "Intersection: "; print_fuzzy_set(d);
}

/* Bai 4.8- Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */           