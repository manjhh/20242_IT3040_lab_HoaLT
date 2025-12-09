/* Bai 3.8 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 3.8. Cân đĩa
            Bạn đang muốn kiểm tra xem một vật cho trước có đúng nặng MM như người ta
            nói hay không. Có một cân thăng bằng và nn quả cân. Quả thứ ii nặng mimi. Hãy
            chỉ ra một cách cân thỏa mãn. Quy cách in ra đã được tích hợp trong mã nguồn
            dưới.
            Dữ liệu mẫu:
            6 10
            7 1 2 3 4 5
            Kết quả mẫu: 7-1+2+3+4-5 */

#include <bits/stdc++.h> 
using namespace std; 

struct state{ 
    int i_55, j_55; 
    state(int _i = 0, int _j = 0): i_55(_i), j_55(_j) {} 
}; 

int main() { 
    int n_55, M_55; 
    cin >> n_55 >> M_55; 
    int m_55[n_55+1]; 
    for (int i = 1; i <= n_55; ++i) cin >> m_55[i]; 
    int x_55[n_55+1]; 
    stack<state> s_55; 

    //# sum_55 of selected weights 
    int sum_55 = 0; 
    s_55.push(state(1, -1)); 
    while (!s_55.empty()){ 
        state &top = s_55.top(); 
        if (top.i_55 > n_55){ 
            if (sum_55 == M_55){ 
                for (int i = 1; i <= n_55; ++i){ 
                    if (x_55[i] == -1) cout << '-' << m_55[i]; 
                    if (x_55[i] == 1) cout << '+' << m_55[i]; 
                } 
                cout << "=" << M_55; 
                exit(0); 
                } 
            s_55.pop(); 
            continue; 
        } 

        //# Khử đệ quy
        /*****************
         # Pham Duc Manh - 20235155 #
        *****************/

        top.j_55++; // Thử trạng thái tiếp theo
        
        if (top.j_55 > 1) {
            // Đã thử hết các trạng thái của quả cân hiện tại
            // Cần backtrack
            if (top.j_55 == 3) { // đã thử cả -1 và 1
                if (x_55[top.i_55] == 1) sum_55 -= m_55[top.i_55];
                else sum_55 += m_55[top.i_55];
                s_55.pop(); // Loại bỏ trạng thái hiện tại khỏi stack
            }
            continue;
        }
        
        // Thử đặt quả cân ở vị trí mới
        if (top.j_55 == 0) { // Đặt ở bên trái (cùng bên với vật)
            x_55[top.i_55] = -1;
            sum_55 -= m_55[top.i_55]; // Giảm sum khi đặt cùng bên với vật
        } else { // top.j == 1, đặt ở bên phải (đối diện với vật)
            // Trước khi đặt ở vị trí mới, hủy tác động của vị trí cũ
            sum_55 += m_55[top.i_55]; // Hủy tác động của việc đặt bên trái
            x_55[top.i_55] = 1;
            sum_55 += m_55[top.i_55]; // Tăng sum khi đặt đối diện với vật
        }
        
        // Chuyển sang quả cân tiếp theo
        s_55.push(state(top.i_55 + 1, -1));
    } 
    cout << -1; 
 
    return 0; 
}

/* Bai 3.8 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */