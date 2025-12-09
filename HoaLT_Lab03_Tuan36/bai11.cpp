/* Bai 3.11 Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bài tập 11: Lịch trình chụp ảnh
            Superior là một hòn đảo tuyệt đẹp với nn địa điểm chụp ảnh và các đường một
            chiều nối các điểm chụp ảnh với nhau. Đoàn khách tham quan có rr người với sở
            thích chụp ảnh khác nhau. Theo đó, mỗi người sẽ đưa ra danh sách các địa điểm mà
            họ muốn chụp. Bạn cần giúp mỗi người trong đoàn lập lịch di chuyển sao cho đi qua
            các điểm họ yêu cầu đúng một lần, không đi qua điểm nào khác, bắt đầu tại điểm
            đầu tiên và kết thúc tại điểm cuối cùng trong danh sách mà họ đưa ra, và có tổng
            khoảng cách đi lại là nhỏ nhất.
            Dữ liệu vào:
            Dòng đầu chứa nn và rr
            Tiếp theo là ma trận n×nn×n mô tả chi phí đi lại giữa các địa điểm. Chi phí bằng 0 có
            nghĩa là không thể đi lại giữa hai địa điểm đó.
            rr dòng tiếp theo chứa danh sách các địa điểm mà người rr đưa ra. Lưu ý là hành mỗi
            hành trình cần phải bắt đầu và kết thúc bởi hai đỉnh đầu và cuối của danh sách, còn các
            địa điểm còn lại có thể thăm theo bất kỳ thứ tự nào
            Kết quả:
            Gồm rr dòng ghi chi phí đi lại ít nhất của rr người theo thứ tự đầu vào
            Ví dụ:
            Dữ liệu mẫu:
            6 3
            0 1 2 0 1 1
            1 0 1 1 1 0
            0 2 0 1 3 0
            4 3 1 0 0 0
            0 0 1 1 0 0
            1 0 0 0 0 0
            1 3 5
            6 3 2 5
            6 1 2 3 4 5
            Kết quả mẫu:
            5
            0
            7
            */

#include <iostream>
#include <vector>
#include <map>
#include <set>
#include <algorithm>
#include <limits>
#include <string>
#include <sstream>

using namespace std;

// Hàm tìm đường đi ngắn nhất cho một khách du lịch
// Pham Duc Manh - 20235155 - 750828 - 20242
int findShortestPath(int current_55, set<int> unvisited_55, int end_55, 
                    const vector<vector<int>>& costMatrix_55,
                    map<pair<int, vector<int>>, int>& memo_55) {
    
    // Trường hợp cơ sở: đã thăm tất cả các điểm trung gian, đi đến điểm cuối
    if (unvisited_55.empty()) {
        return (costMatrix_55[current_55][end_55] > 0) ? 
               costMatrix_55[current_55][end_55] : 
               numeric_limits<int>::max();
    }
    
    // Chuyển đổi tập hợp các điểm chưa thăm thành vector đã sắp xếp để lưu vào bộ nhớ tạm
    vector<int> unvisitedVec_55(unvisited_55.begin(), unvisited_55.end());
    sort(unvisitedVec_55.begin(), unvisitedVec_55.end());
    
    // Kiểm tra xem trạng thái này đã được tính toán trước đó chưa
    pair<int, vector<int>> state_55 = make_pair(current_55, unvisitedVec_55);
    if (memo_55.find(state_55) != memo_55.end()) {
        return memo_55[state_55];
    }
    
    // Thử tất cả các điểm có thể đi tiếp theo
    int minCost_55 = numeric_limits<int>::max();
    for (int next_55 : unvisited_55) {
        if (costMatrix_55[current_55][next_55] > 0) {  // Nếu có đường đi trực tiếp
            set<int> remaining_55 = unvisited_55;
            remaining_55.erase(next_55);
            
            int cost_55 = findShortestPath(next_55, remaining_55, end_55, costMatrix_55, memo_55);
            if (cost_55 != numeric_limits<int>::max()) {
                minCost_55 = min(minCost_55, costMatrix_55[current_55][next_55] + cost_55);
            }
        }
    }
    
    // Lưu vào bộ nhớ tạm và trả về kết quả
    memo_55[state_55] = minCost_55;
    return minCost_55;
}

// Hàm chính để giải quyết bài toán
// Pham Duc Manh - 20235155 - 750828 - 20242
vector<int> solveIslandProblem(int n_55, int r_55, 
                      const vector<vector<int>>& costMatrix_55, 
                      const vector<vector<int>>& visitorLists_55) {
    vector<int> results_55;
    
    // Xử lý từng khách du lịch
    for (int visitor_55 = 0; visitor_55 < r_55; visitor_55++) {
        const vector<int>& locations_55 = visitorLists_55[visitor_55];
        
        // Nếu chỉ có 2 địa điểm, chi phí là đường đi trực tiếp
        if (locations_55.size() == 2) {
            int start_55 = locations_55[0] - 1;  // Chuyển sang chỉ số 0
            int end_55 = locations_55[1] - 1;
            results_55.push_back(costMatrix_55[start_55][end_55]);
            continue;
        }
        
        int start_55 = locations_55[0] - 1;
        int end_55 = locations_55[locations_55.size() - 1] - 1;
        
        // Tạo tập hợp các địa điểm trung gian (chỉ số bắt đầu từ 0)
        set<int> intermediate_55;
        for (size_t i_55 = 1; i_55 < locations_55.size() - 1; i_55++) {
            intermediate_55.insert(locations_55[i_55] - 1);
        }
        
        // Bộ nhớ tạm cho quy hoạch động
        map<pair<int, vector<int>>, int> memo_55;
        
        // Tìm đường đi ngắn nhất
        int totalCost_55 = findShortestPath(start_55, intermediate_55, end_55, costMatrix_55, memo_55);
        results_55.push_back(totalCost_55 != numeric_limits<int>::max() ? totalCost_55 : 0);
    }
    
    return results_55;
}

// Pham Duc Manh - 20235155 - 750828 - 20242
int main() {

    int n_55, r_55;
    cin >> n_55 >> r_55;
    
    // Đọc ma trận chi phí
    vector<vector<int>> costMatrix_55(n_55, vector<int>(n_55));
    for (int i_55 = 0; i_55 < n_55; i_55++) {
        for (int j_55 = 0; j_55 < n_55; j_55++) {
            cin >> costMatrix_55[i_55][j_55];
        }
    }
    
    // Xóa hết buffer đầu vào sau khi đọc ma trận
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    
    // Đọc danh sách địa điểm của mỗi khách du lịch
    vector<vector<int>> visitorLists_55(r_55);
    
    // Đảm bảo đọc đủ r_55 dòng cho các khách
    for (int i_55 = 0; i_55 < r_55; i_55++) {
        string line_55;
        getline(cin, line_55);
        

        // Sử dụng stringstream để phân tích dòng thành các số
        stringstream ss_55(line_55);
        int location_55;
        while (ss_55 >> location_55) {
            visitorLists_55[i_55].push_back(location_55);
        }
    }
    
    
    // Giải quyết bài toán
    vector<int> results_55 = solveIslandProblem(n_55, r_55, costMatrix_55, visitorLists_55);
    
    // In kết quả
    for (int cost_55 : results_55) {
        cout << cost_55 << endl;
    }
    
    return 0;
}

/* Bai 3.11 Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */