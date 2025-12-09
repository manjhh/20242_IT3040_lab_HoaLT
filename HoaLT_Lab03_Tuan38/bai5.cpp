/* Bai 4.5 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 4.5. Viết hàm thực hiện thuật toán DFS không sử dụng đệ quy trên đồ thị biểu diễn bằng danh sách kề vector< list<int> >. 
            Đồ thị có n đỉnh được đánh số từ 1 đến n. Thuật toán DFS xuất phát từ đỉnh 1. 
            Các đỉnh được thăm theo thứ tự ưu tiên từ trái sang phải trong danh sách kề. 
            Yêu cầu hàm trả ra thứ tự các đỉnh được thăm (những đỉnh không thể thăm từ đỉnh 1 thì không phải in ra). */

#include <iostream>
#include <vector>
#include <list>
#include <stack>
using namespace std;

void dfs (vector< list<int> > adj_55) {
    stack<int> S_55;
    vector<bool> visited(adj_55.size());
    S_55.push(1); // Bắt đầu từ đỉnh số 1

    /*****************
     # Pham Duc Manh - 20235155 #
    *****************/

    while (!S_55.empty()) {
        int u_55 = S_55.top();
        
        if (!visited[u_55]) {
            visited[u_55] = true;
            cout << u_55 << endl;
        }    
        if (!adj_55[u_55].empty()) {
            int v_55 = adj_55[u_55].front();
            adj_55[u_55].pop_front();
            if (!visited[v_55]) {
                S_55.push(v_55);
            }
        } else {
            S_55.pop();
        }
    }
}

int main() {
    int n = 7;
    vector< list<int> > adj;
    adj.resize(n + 1);
    adj[1].push_back(2);
    adj[2].push_back(4);
    adj[1].push_back(3);
    adj[3].push_back(4);
    adj[3].push_back(5);
    adj[5].push_back(2);
    adj[2].push_back(7);
    adj[6].push_back(7);

    dfs(adj);

    return 0;
}

/* Bai 4.5 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */           