/* Bai 3.10 Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bài tập 10: Khoảng cách Hamming
Khoảng cách Hamming giữa hai xâu cùng độ dài là số vị trí mà ký tự tại vị trí đó là
khác nhau trên hai xâu. Cho SS là xâu gồm nn ký tự 0. Hãy liệt kê tất cả các xâu nhị
phân độ dài nn, có khoảng cách Hamming với SS bằng HH. Các xâu phải được liệt
kê theo thứ tự từ điển
Dữ liệu vào:
Dòng đầu chứa TT là số testcase
TT dòng tiếp theo, mỗi dòng mô tả một testcase, ghi NN và HH (1≤H≤N≤161≤H≤N≤16)
Kết quả:
Với mỗi testcase, in ra danh sách các xâu thỏa mãn. In ra một dòng trống giữa hai
testcase
Ví dụ:
Dữ liệu mẫu:
2
4 2
1 0
Kết quả mẫu:
0011
0101
0110
1001
1010
1100
0
            */

#include <iostream>
#include <string>
#include <vector>
#include <algorithm> 

using namespace std;

// Sinh tất cả các chuỗi nhị phân có độ dài n với h số 1 (có nghĩa là khoảng cách Hamming h từ số 0)
// Pham Duc Manh - 20235155 - 750828 - 20242
void generateBinaryStrings(int n_55, int h_55, string current_55, int position_55, vector<string>& result) {
    // Nếu ta đã đặt đủ số 1, điền phần còn lại bằng 0
    if (h_55 == 0) {
        while (position_55 < n_55) {
            current_55 += '0';
            position_55++;
        }
        result.push_back(current_55);
        return;
    }
    
    // Nếu đã đến cuối chuỗi nhưng vẫn còn số 1 cần đặt, không thể tạo chuỗi hợp lệ
    if (position_55 == n_55) {
        return;
    }
    
    // Thử đặt 1 tại vị trí hiện tại
    generateBinaryStrings(n_55, h_55 - 1, current_55 + '1', position_55 + 1, result);
    
    // Thử đặt 0 tại vị trí hiện tại
    generateBinaryStrings(n_55, h_55, current_55 + '0', position_55 + 1, result);
}

int main() {
    // Pham Duc Manh - 20235155 - 750828 - 20242
    int T;
    cin >> T;
    
    while (T--) {
        int n_55, h_55;
        cin >> n_55 >> h_55;
        
        vector<string> result;
        generateBinaryStrings(n_55, h_55, "", 0, result);
        
        // Sắp xếp kết quả theo thứ tự từ điển
        sort(result.begin(), result.end());
        
        // In ra tất cả các chuỗi nhị phân đã sinh
        for (const string& s : result) {
            cout << s << endl;
        }
        
        // In ra một dòng trống giữa các test case
        if (T > 0) {
            cout << endl;
        }
    }
    
    return 0;
}

/* Bai 3.10 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */