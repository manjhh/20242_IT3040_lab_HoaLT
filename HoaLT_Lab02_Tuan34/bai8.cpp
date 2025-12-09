/* Bai 2.8 - Tuan 34
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 2.8. Sắp xếp
            Viết hàm so sánh cho thuật toán sắp xếp. */

#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric> // Thư viện để dùng hàm accumulate
using namespace std;

int main() {
    int val1_55, val2_55; // Khai báo 2 biến val1, val2 để nhập từ bàn phím
    cin >> val1_55 >> val2_55; // Nhập giá trị val1 và val2

    // Khởi tạo vector 2 chiều a gồm nhiều vector con
    vector< vector<int> > a_55 = {
        {1, 3, 7},
        {2, 3, 4, val1_55},
        {9, 8, 15},
        {10, val2_55},
    };

    //# Sắp xếp các vector con trong a theo tổng các phần tử giảm dần
    /*****************
    # Pham Duc Manh - 20235155 #
    *****************/
    sort(a_55.begin(), a_55.end(), [](const vector<int> &p_55, const vector<int> &q_55){
        // Hàm so sánh: trả về true nếu tổng phần tử p > tổng phần tử q
        return accumulate(p_55.begin(), p_55.end(), 0) > accumulate(q_55.begin(), q_55.end(), 0);
    });

    // In ra các vector sau khi đã sắp xếp
    for (const auto &v_55 : a_55) { // Duyệt từng vector con
        for (int it_55 : v_55) {    // Duyệt từng phần tử trong vector con
            cout << it_55 << ' '; // In phần tử
        }
        cout << endl; // Xuống dòng sau khi in hết 1 vector con
    }
    
    return 0;
}

/* Bai 2.8 - Tuan 34
Pham Duc Manh - 20235155 - 750828 - 20242 */