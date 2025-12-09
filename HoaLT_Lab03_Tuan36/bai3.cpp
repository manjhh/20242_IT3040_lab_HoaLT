/* Bai 3.3 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 3.3. Bài toán người du lịch
            Một người xuất phát tại thành phố 1, muốn đi thăm tất cả các thành phố khác, mỗi thành phố đúng 1 lần và quay về 1. 
            Chi phí để đi từ thành phố ii sang thành phố jj là ci,j. Hãy tìm tổng chi phí nhỏ nhất có thể.
            Dữ liệu vào:
            Dòng 1: Chứa số nguyên n (1≤n≤16)
            n dòng tiếp theo: Chứa ma trận c (0≤ci,j≤1000000)
            Kết quả:
            Ghi tổng chi phí nhỏ nhất có thể */

#include <bits/stdc++.h>
using namespace std;
#define MAX 100

int n_55, c_55[MAX][MAX]; // số thành phố và ma trận chi phí
int cmin_55 = INT_MAX; // chi phí đi lại nhỏ nhất giữa hai thành phố khác nhau
int best_55 = INT_MAX; // tổng chi phí nhỏ nhất cần tìm, ban đầu đặt bằng giá trị vô cùng lớn INT_MAX = 2^31-1
int curr_55; // tổng chi phí tới thời điểm hiện tại

int mark_55[MAX]; // đánh dấu những thành phố đã đi
int x_55[MAX]; // lưu giữ các thành phố đã đi

// Đọc dữ liệu vào
void input(){
    cin >> n_55;
    for (int i = 1; i <= n_55; ++i)
    for (int j = 1; j <= n_55; ++j){
        cin >> c_55[i][j];
        if (c_55[i][j] > 0) cmin_55 = min(cmin_55, c_55[i][j]);
    }
}

// Thuật toán quay lui
void TRY(int k){
    for(int i = 2; i <= n_55; i++){
    /*****************
    # Pham Duc Manh - 20235155 #
    *****************/
    
        if (mark_55[i] == 0){ // nếu thành phố i chưa đi
            x_55[k] = i; // đánh dấu thành phố i đã đi
            mark_55[i] = 1; // đánh dấu thành phố i đã đi
            curr_55 += c_55[x_55[k-1]][i]; // cập nhật tổng chi phí

            if (k == n_55){ // nếu đã đi hết các thành phố
                best_55 = min(best_55, curr_55 + c_55[i][1]); // cập nhật tổng chi phí nhỏ nhất
            }
            else if (curr_55 + cmin_55 * (n_55 - k + 1) < best_55) TRY(k + 1); // tiếp tục đi đến thành phố tiếp theo

            mark_55[i] = 0; // quay lại trạng thái ban đầu
            curr_55 -= c_55[x_55[k-1]][i]; // cập nhật tổng chi phí
        }
    }
}

int main() {
    input();
    x_55[1] = 1;
    TRY(2);
    cout << best_55;

    return 0;
}

/* Bai 3.3 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */