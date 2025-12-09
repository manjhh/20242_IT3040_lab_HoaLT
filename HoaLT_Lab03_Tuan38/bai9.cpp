/* Bai 4.9 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 4.9. Cài đặt thuật toán Dijkstra trên đồ thị vô hướng được biểu diễn bằng danh sách kề sử dụng
            priority_queue Cụ thể, bạn cần cài đặt hàm vector<int> dijkstra(const vector<
            vector< pair<int, int> > >&adj) nhận đầu vào là danh sách kề chứa các cặp pair<int,
            int> biểu diễn đỉnh kề và trọng số tương ứng của cạnh. Đồ thị gồm n đỉnh được đánh số từ 0 tới n-1. 
            Hàm cần trả vector<int> chứa n phần tử lần lượt là khoảng cách đường đi ngắn nhất từ đỉnh 0 tới các đỉnh 0, 1, 2, ..., n-1. */

#include <iostream>
#include <queue>
#include <climits>
using namespace std;

vector<int> dijkstra(const vector< vector< pair<int, int> > >&adj_55) {
    /*****************
     # Pham Duc Manh - 20235155 #
    *****************/

   // hàng đợi ưu tiên lưu các cặp (-khoảng cách từ 1, đỉnh)
    std::priority_queue< std::pair<int, int> > Q_55;
    std::vector<int> d_55(adj_55.size(), INT_MAX);
    d_55[0] = 0;
    Q_55.push({0, 0});

    while (!Q_55.empty()) {
        int du_55 = -Q_55.top().first;
        int u_55 = Q_55.top().second;
        Q_55.pop();
        if (du_55 != d_55[u_55]) continue;

        for (auto e : adj_55[u_55]) {
            int v_55 = e.first;
            int c_55 = e.second;
            if (d_55[v_55] > d_55[u_55] + c_55) {
                d_55[v_55] = d_55[u_55] + c_55;
                Q_55.push({-d_55[v_55], v_55});
            }
        }
    }

    return d_55;
}

int main() {
    int n = 9;
    vector< vector< pair<int, int> > > adj(n);
    auto add_edge = [&adj] (int u, int v, int w) {
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    };

    add_edge(0, 1, 4);
    add_edge(0, 7, 8);
    add_edge(1, 7, 11);
    add_edge(1, 2, 8);
    add_edge(2, 3, 7);
    add_edge(2, 8, 2);
    add_edge(3, 4, 9);
    add_edge(3, 5, 14);
    add_edge(4, 5, 10);
    add_edge(5, 6, 2);
    add_edge(6, 7, 1);
    add_edge(6, 8, 6);
    add_edge(7, 8, 7);
    
    vector<int> distance = dijkstra(adj);
    for (int i = 0; i < distance.size(); ++i) {
        cout << "distance " << 0 << "->" << i << " = " << distance[i] << endl;
    }

    return 0;
}

/* Bai 4.9 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */