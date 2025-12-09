/* Bai 3.7 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 3.7. Liệt kê xâu nhị phân
        Sử dụng phương pháp khử đệ quy bằng stack, hãy liệt kê các xâu nhị phân độ dài nn không có kk bit 1 nào liên tiếp
        Dữ liệu vào:
        Một dòng duy nhất chứa hai số nguyên nn kk (1≤k≤n≤201≤k≤n≤20)
        Kết quả:
        Với mỗi xâu tìm được, in ra nn ký tự trên một dòng, các ký tự cách nhau bởi dấu cách. Các xâu cần được liệt kê theo thứ tự từ điển
        Ví dụ:
        Dữ liệu mẫu:
        4 2
        Kết quả mẫu:
        0 0 0 0
        0 0 0 1
        0 0 1 0
        0 1 0 0
        0 1 0 1
        1 0 0 0
        1 0 0 1
        1 0 1 0 */

#include <bits/stdc++.h>
using namespace std;

struct state{
    int i_55, j_55, old_L;
    //# constructor
    state(int _i = 0, int _j = 0, int _L = 0):
    i_55(_i), j_55(_j), old_L(_L){}
};

int main() {
    int n_55, k_55;
    cin >> n_55 >> k_55;
    int x_55[n_55 + 1];
    stack<state> s_55;

    //# number of consecutive suffix 1
    int L_55 = 0;
    s_55.push(state(1, 0));
    while (!s_55.empty()){
        state &top_55 = s_55.top();

        //# if a new binary sequence is found
        if (top_55.i_55 > n_55){
            for (int i = 1; i <= n_55; ++i)
                cout << x_55[i] << " \n"[i == n_55];
            s_55.pop();
            continue;
        }

        //# Khử đệ quy
        /*****************
         # Pham Duc Manh - 20235155 #
        *****************/

        if (top_55.j_55 > 0){
            L_55 = top_55.old_L;
        }
        if (top_55.j_55 > 1){
            s_55.pop();
            continue;
        }
        if (L_55+1 < k_55 || top_55.j_55 == 0){
            x_55[top_55.i_55] = top_55.j_55;
            top_55.old_L = L_55;
            L_55 = (top_55.j_55 == 1) ? L_55 + 1 : 0;
            s_55.push(state(top_55.i_55 + 1, 0));
        }
        
        top_55.j_55++;
    }
    return 0;
}

/* Bai 3.7 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */