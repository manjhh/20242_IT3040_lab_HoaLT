/* Bai 3.9 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 3.9. Lập lịch cho y tá
            Một y tá cần lập lịch làm việc trong NN ngày, mỗi ngày chỉ có thể là làm việc hay
            nghỉ ngơi. Một lịch làm việc là tốt nếu không có hai ngày nghỉ nào liên tiếp và mọi
            chuỗi ngày tối đại làm việc liên tiếp đều có số ngày thuộc đoạn [K1,K2][K1,K2]. Hãy
            liệt kê tất cả các cách lập lịch tốt, với mỗi lịch in ra trên một dòng một xâu nhị phân
            độ dài nn với bit 0/1 tương ứng là nghỉ/làm việc. Các xâu phải được in ra theo thứ tự
            từ điển
            Dữ liệu vào:
            Ghi 3 số nguyên N,K1,K2N,K1,K2 (N≤200,K1<K2≤70N≤200,K1<K2≤70)
            Kết quả:
            Ghi danh sách các lịch tìm được theo thứ tự từ điển
            Ví dụ:
            Dữ liệu mẫu:
            6 2 3
            Kết quả mẫu:
            011011
            110110
            110111
            111011 */

#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Hàm kiểm tra xem lịch làm việc có hợp lệ hay không
bool isValidSchedule(const string& schedule, int k1, int k2) {
    // Pham Duc Manh - 20235155 - 750828 - 20242
    int n_55 = schedule.length();
    
    // Kiểm tra không có hai ngày nghỉ liên tiếp
    for (int i = 1; i < n_55; i++) {
        if (schedule[i] == '0' && schedule[i - 1] == '0')
            return false;
    }
    
    // Kiểm tra tất cả chuỗi ngày làm việc có độ dài từ k1 đến k2
    int i_55 = 0;
    while (i_55 < n_55) {
        if (schedule[i_55] == '0') {
            i_55++;
            continue;
        }
        
        // Đếm số ngày làm việc liên tiếp
        int count_55 = 0;
        while (i_55 < n_55 && schedule[i_55] == '1') {
            count_55++;
            i_55++;
        }
        
        // Nếu đây là chuỗi ngày làm việc cuối cùng
        // và không có ngày nghỉ sau nó, thì nó là chuỗi dài nhất
        if (i_55 == n_55 || schedule[i_55] == '0') {
            if (count_55 < k1 || count_55 > k2)
                return false;
        }
    }
    
    return true;
}

// Hàm đệ quy để sinh tất cả lịch làm việc
void generateSchedules(int n_55, int k1, int k2, string schedule, int pos) {
    // Pham Duc Manh - 20235155 - 750828 - 20242
    // Base case: nếu đã điền hết lịch làm việc
    if (pos == n_55) {
        if (isValidSchedule(schedule, k1, k2)) {
            cout << schedule << endl;
        }
        return;
    }
    
    // Thử đặt ngày nghỉ (0)
    if (pos == 0 || schedule[pos - 1] != '0') {  // Đảm bảo không có hai ngày nghỉ liên tiếp
        schedule[pos] = '0';
        generateSchedules(n_55, k1, k2, schedule, pos + 1);
    }
    
    // Thử đặt ngày làm việc (1)
    schedule[pos] = '1';
    generateSchedules(n_55, k1, k2, schedule, pos + 1);
}

int main() {
// Pham Duc Manh - 20235155 - 750828 - 20242
    int n_55, k1, k2;
    cin >> n_55 >> k1 >> k2;
    
    string schedule(n_55, '0');
    generateSchedules(n_55, k1, k2, schedule, 0);
    
    return 0;
}

/* Bai 3.9 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */