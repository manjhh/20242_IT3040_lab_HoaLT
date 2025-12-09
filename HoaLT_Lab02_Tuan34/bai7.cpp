/*Bai 2.7 - Tuan 34
Pham Duc Manh - 20235155 - 750828 - 20242 */

/*Bai 2.7. Viết hàm tính tổng các phần tử trong hai mảng.
           Yêu cầu sử dụng function template để cho phép hàm làm việc với các mảng số nguyên lẫn số thực. */

#include <iostream>
using namespace std;

//# viết hàm arr_sum
/*****************
 # Pham Duc Manh - 20235155 #
*****************/
template <class T> T arr_sum(T a_55[], int m_55, T b_55[], int n_55){
    T c_55 = 0; // Khởi tạo biến tổng c với giá trị 0
    // Cộng tất cả phần tử trong mảng a
    for (int i = 0; i < m_55; i++) {
        c_55 += a_55[i];
    }
    // Cộng tất cả phần tử trong mảng b
    for (int i = 0; i < n_55; i++) {
        c_55 += b_55[i];
    }
    return c_55; // Trả về tổng cuối cùng
}

int main() {
    int val_55; // Khai báo biến val để nhập từ bàn phím
    cin >> val_55; // Nhập giá trị val

    {
        int a_55[] = {3, 2, 0, val_55};
        int b_55[] = {5, 6, 1, 2, 7};
        cout << arr_sum(a_55, 4, b_55, 5) << endl; // Tính tổng và in ra tổng của hai mảng int
    }
    {
        double a_55[] = {3.0, 2, 0, val_55 * 1.0};
        double b_55[] = {5, 6.1, 1, 2.3, 7};
        cout << arr_sum(a_55, 4, b_55, 5) << endl; // Tính tổng và in ra tổng của hai mảng double
    }
    return 0;
}
           
/*Bai 2.7 - Tuan 34
Pham Duc Manh - 20235155 - 750828 - 20242 */          