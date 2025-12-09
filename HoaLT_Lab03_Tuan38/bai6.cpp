/* Bai 4.6 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 4.6. Viết hàm thực hiện thuật toán BFS không sử dụng đệ quy trên đồ thị biểu diễn bằng danh sách kề vector< list<int> >. 
            Đồ thị có n đỉnh được đánh số từ 1 đến n. 
            Thuật toán BFS xuất phát từ đỉnh 1. Các đỉnh được thăm theo thứ tự ưu tiên từ trái sang phải trong danh sách kề. 
            Yêu cầu hàm trả ra thứ tự các đỉnh được thăm (những đỉnh không thể thăm từ đỉnh 1 thì không phải in ra). */

#include <iostream>
#include <vector>
#include <list>
#include <queue>
using namespace std;

void bfs(vector< list<int> > adj_55) {
    queue<int> Q_55;
    vector<bool> visited_55(adj_55.size());
    Q_55.push(1); // Bắt đầu từ đỉnh số 1

    /*****************
     # Pham Duc Manh - 20235155 #
    *****************/

    visited_55[1] = true; // Đánh dấu đỉnh 1 là đã thăm
    while (!Q_55.empty()) { // Khi hàng đợi không rỗng
        int u_55 = Q_55.front();
        Q_55.pop();
        cout << u_55 << endl; 
        for (int v_55 : adj_55[u_55]){ // Duyệt qua các đỉnh kề với u
            if(!visited_55[v_55]){
                visited_55[v_55] = true;
                Q_55.push(v_55);
            }
        }  
    }
    cout << endl;
}


/* Bai 4.6 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */   