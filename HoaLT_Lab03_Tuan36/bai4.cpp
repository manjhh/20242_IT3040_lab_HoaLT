/* Bai 3.4 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 3.4. LIS
            Cho dãy aa có nn phần tử. Một dãy con của aa là dãy thu được bằng cách xóa đi
            một số phần tử của aa và giữ nguyên thứ tự các phần tử còn lại (có thể không xóa
            phần tử nào). Hãy tìm dãy con tăng dài nhất của aa
            Dữ liệu vào:
            Dòng 1: Chứa số nguyên nn (1≤n≤10001≤n≤1000)
            Dòng 2: Chứa nn số nguyên a1a1 a2a2 …… anan (|ai|≤109|ai|≤109)
            Kết quả:
            Dòng đầu tiên chứa độ dài dãy con tăng dài nhất
            Dòng thứ 2 chứa chỉ số các phần tử được chọn vào dãy con đó
            Nếu có nhiều dãy con tăng dài nhất, in ra dãy bất kỳ trong số đó
            Ví dụ:
            Dữ liệu mẫu:
            6
            2 1 5 4 3 6
            Kết quả mẫu:
            3
            2 5 6 */

#include <bits/stdc++.h>
using namespace std;

int a_55[1000], n_55;
int mem_55[1000]; //# mảng ghi nhớ lời giải các bài toán con đã được giải

void init(){
 memset(mem_55, -1, sizeof(mem_55));
}

//# Quy hoạch động,
//# Hàm lis(i) trả về độ dài dãy con tăng dài nhất kết thúc bởi a[i]
int lis(int i_55) {
    /*****************
     # Pham Duc Manh - 20235155 #
    *****************/

    if (mem_55[i_55] != -1) return mem_55[i_55]; // nếu đã tính toán rồi thì trả về giá trị đã tính
    int res_55 = 1; // khởi tạo độ dài dãy con tăng dài nhất là 1 (chỉ có a[i])
    for (int j = 0; j < i_55; j++) {
        if (a_55[j] < a_55[i_55]) { // nếu a[j] < a[i]
            res_55 = max(res_55, 1 + lis(j)); // cập nhật độ dài dãy con tăng dài nhất
        }
    }
    mem_55[i_55] = res_55; // lưu kết quả vào mảng ghi nhớ
    return res_55; // trả về độ dài dãy con tăng dài nhất
}

//# Truy vet loi giai
void trace(int i_55){
    for(int j = 0; j < i_55; j++){
        if (a_55[j] < a_55[i_55] && mem_55[i_55] == 1 + mem_55[j]){
            trace(j);
            break;
        }
    }
    cout << a_55[i_55] << " ";
}

int main(){
    init();
    cin >> n_55;

    for(int i = 0; i < n_55; i++) cin >> a_55[i];

    int res_55 = 1, pos_55 = 0;
    for(int i = 1; i < n_55; i++){
        if (res_55 < lis(i)){
            res_55 = lis(i);
            pos_55 = i;
        }
    }

    cout << res_55 << endl;
    trace(pos_55);

    return 0;
}

/* Bai 3.4 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */