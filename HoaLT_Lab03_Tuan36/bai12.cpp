/* Bai 3.12 Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bài tập 12: Đếm đường đi
            Cho đồ thị vô hướng GG, hãy đếm số đường đi đi qua kk cạnh và không đi qua đỉnh
            nào quá một lần.
            Dữ liệu vào:
            Dòng 1: Chứa hai số nguyên nn và kk (1≤n≤301≤n≤30, 1≤k≤101≤k≤10) với nn là số đỉnh
            của GG. Các đỉnh sẽ được đánh số từ 1 đến nn
            Dòng 2: Chứa số nguyên mm (1≤m≤601≤m≤60) là số cạnh của GG
            mm dòng tiếp theo: Mỗi dòng chưa hai số nguyên là một cạnh của GG
            Kết quả:
            Số lượng đường đi đơn độ dài kk
            Ví dụ:
            Dữ liệu mẫu:
            4 3
            5
            1 2
            1 3
            1 4
            2 3
            3 4
            Kết quả mẫu:
            6*/
            
#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

// Hàm đệ quy để đếm số đường đi có độ dài k từ đỉnh hiện tại
// Pham Duc Manh - 20235155 - 750828 - 20242
int countPaths_55(int currentVertex_55, int edgesUsed_55, int targetLength_55, 
                  const vector<vector<int>>& graph_55, unordered_set<int>& visited_55) {
    // Nếu đã sử dụng đủ k cạnh, ta tìm thấy một đường đi hợp lệ
    if (edgesUsed_55 == targetLength_55) {
        return 1;
    }
    
    int result_55 = 0;
    
    // Đánh dấu đỉnh hiện tại là đã thăm
    visited_55.insert(currentVertex_55);
    
    // Duyệt qua các đỉnh kề
    for (int neighbor_55 : graph_55[currentVertex_55]) {
        // Bỏ qua nếu đỉnh đã được thăm
        if (visited_55.find(neighbor_55) != visited_55.end()) {
            continue;
        }
        
        // Gọi đệ quy cho đỉnh kề và tăng số cạnh đã sử dụng lên 1
        result_55 += countPaths_55(neighbor_55, edgesUsed_55 + 1, targetLength_55, graph_55, visited_55);
    }
    
    // Quay lui - bỏ đỉnh hiện tại khỏi tập đã thăm để thử các đường đi khác
    visited_55.erase(currentVertex_55);
    
    return result_55;
}

// Pham Duc Manh - 20235155 - 750828 - 20242
int main() {
    int n_55, k_55, m_55;
    
    // Đọc số đỉnh và độ dài đường đi cần tìm
    cin >> n_55 >> k_55;
    
    // Đọc số cạnh
    cin >> m_55;
    
    // Khởi tạo đồ thị (danh sách kề)
    vector<vector<int>> graph_55(n_55 + 1); // Đánh số từ 1 đến n
    
    // Đọc các cạnh
    for (int i_55 = 0; i_55 < m_55; i_55++) {
        int u_55, v_55;
        cin >> u_55 >> v_55;
        
        // Thêm cạnh vào đồ thị (đồ thị vô hướng)
        graph_55[u_55].push_back(v_55);
        graph_55[v_55].push_back(u_55);
    }
    
    int totalPaths_55 = 0;
    
    // Thử bắt đầu từ mỗi đỉnh
    for (int startVertex_55 = 1; startVertex_55 <= n_55; startVertex_55++) {
        unordered_set<int> visited_55;
        totalPaths_55 += countPaths_55(startVertex_55, 0, k_55, graph_55, visited_55);
    }
    
    // Trong đồ thị vô hướng, mỗi đường đi được đếm hai lần (từ hai đầu)
    cout << totalPaths_55 / 2 << endl;
    
    return 0;
}

/* Bai 3.12 Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */
