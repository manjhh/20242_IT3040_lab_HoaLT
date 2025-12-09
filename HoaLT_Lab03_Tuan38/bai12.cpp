/* Bai 4.12 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 4.12: Lược đồ
            Cho một lược đồ gồm n cột chữ nhật liên tiếp nhau có chiều rộng bằng 1 và chiều cao lần lượt là các số nguyên không âm h₁, h₂, ..., hₙ. 
            Hãy xác định hình chữ nhật có diện tích lớn nhất có thể tạo thành từ các cột liên tiếp.
            Dữ liệu vào:
                Dòng thứ nhất chứa số nguyên dương n (1 ≤ n ≤ 10⁶).
                Dòng thứ hai chứa n số nguyên không âm h₁, h₂, ..., hₙ cách nhau bởi dấu cách (0 ≤ hᵢ ≤ 10⁹).
            Kết quả:
                In ra số nguyên duy nhất là diện tích hình chữ nhật lớn nhất có thể tạo thành từ các cột liên tiếp của lược đồ.
            Ví dụ:
                Dữ liệu vào:
                    7
                    6 2 5 4 5 1 6
                Kết quả: 12 */

#include <iostream>
#include <vector>
#include <stack>

using namespace std;

// Ham tính diện tích hình chữ nhật lớn nhất có thể tạo thành từ các cột liên tiếp
long long maxRectangleArea(const vector<int>& heights_55) {
    stack<int> indices_55; // Lưu trữ chỉ số của các cột
    long long maxArea_55 = 0; // Biến lưu trữ diện tích lớn nhất
    int n_55 = heights_55.size(); // Số lượng cột

    // Thêm một cột ảo có chiều cao 0 để xử lý các cột còn lại trong stack
    for (int i = 0; i <= n_55; ++i) {
        int h_55 = (i == n_55) ? 0 : heights_55[i];
        while (!indices_55.empty() && heights_55[indices_55.top()] > h_55) {
            int height_55 = heights_55[indices_55.top()];
            indices_55.pop();
            int width_55 = indices_55.empty() ? i : i - indices_55.top() - 1;
            maxArea_55 = max(maxArea_55, static_cast<long long>(height_55 * width_55));
        }
        indices_55.push(i);
    }

    return maxArea_55;
}

int main() {
    int n_55; // Số lượng cột
    cin >> n_55;
    vector<int> heights_55(n_55); // Chiều cao của các cột
    for (int i = 0; i < n_55; ++i) {
        cin >> heights_55[i];
    }
    
    long long result_55 = maxRectangleArea(heights_55);
    cout << result_55 << endl;

    return 0;
}

/* Bai 4.12 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */