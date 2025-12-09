/* Bai 4.7 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 4.7. Viết các hàm thực hiện các phép giao và hợp của hai tập hợp được biểu diễn bằng set. */

#include <iostream>
#include <set>
using namespace std;

template<class T>
set<T> set_union(const set<T> &a_55, const set<T> &b_55) {
    /*****************
     # Pham Duc Manh - 20235155 #
    *****************/

    set<T> c_55 = a_55;  // Khởi tạo c bằng a
    c_55.insert(b_55.begin(), b_55.end()); // Chèn tất cả phần tử của b vào c
    return c_55; // Trả về tập hợp c 

}

template<class T>
set<T> set_intersection(const set<T> &a_55, const set<T> &b_55) {
    /*****************
     # Pham Duc Manh - 20235155 #
    *****************/

    set<T> c_55; // Khởi tạo c là tập rỗng
    for (const T &x_55 : a_55) { // Duyệt qua từng phần tử x trong a
        if (b_55.find(x_55) != b_55.end()) { // Nếu x có trong b
            c.insert(x_55); // Thêm x vào c
        }
    }
    return c_55; // Trả về tập hợp c
}

template<class T>
void print_set(const std::set<T> &a) {
     for (const T &x : a) {
             std::cout << x << ' ';
     }
     std::cout << std::endl;
}

int main() {
     std::set<int> a = {1, 2, 3, 5, 7};
     std::set<int> b = {2, 4, 5, 6, 9};
     std::set<int> c = set_union(a, b);
     std::set<int> d = set_intersection(a, b);

     std::cout << "Union: "; print_set(c);
     std::cout << "Intersection: "; print_set(d);
     return 0;
}

/* Bai 4.7 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */