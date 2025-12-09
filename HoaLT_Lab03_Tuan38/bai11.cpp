/* Bai 4.11 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 4.11: Bảo vệ lâu đài
            Bức tường bao quanh một lâu đài nó được cấu thành từ n đoạn tường được đánh số từ 1 đến n. 
            Quân giặc lên kế hoạch tấn công lâu đài bằng cách gửi aᵢ tên giặc đánh vào đoạn tường thứ i. 
            Để bảo vệ lâu đài có tất cả s lính.
            Do các đoạn tường có chất lượng khác nhau nên khả năng bảo vệ tại các đoạn tường cũng khác nhau. 
            Cụ thể tại đoạn tường thứ i, mỗi lính có thể đẩy lùi tấn công của kᵢ tên giặc.
            Giả sử đoạn tường thứ i có xᵢ lính. 
            Khi đó nếu số tên giặc không vượt quá xᵢ × kᵢ thì không có tên giặc nào lọt qua được qua đoạn tường này. 
            Ngược lại sẽ có aᵢ − xᵢ × kᵢ tên giặc lọt vào lâu đài qua đoạn tường này.
            Yêu cầu hãy viết chương trình phân bổ lính đứng ở các đoạn tường sao cho tổng số lính là s và tổng số lượng tên giặc lọt vào lâu đài là nhỏ nhất.
            Dữ liệu vào:
                Dòng thứ nhất chứa các số nguyên n và s (1 ≤ n ≤ 100000; 1 ≤ s ≤ 10⁹).
                n dòng tiếp theo chứa hai số nguyên aᵢ và kᵢ lần lượt là số tên giặc tấn công đoạn tường thứ i và khả năng chống trả của một lính ở đoạn tường thứ i (1 ≤ aᵢ, kᵢ ≤ 10⁹).
            Kết quả:
                Ghi ra một số nguyên duy nhất là số lượng tên giặc tối thiểu có thể lọt vào lâu đài. 
            Ví dụ:
                Dữ liệu vào:
                3 3
                4 2
                1 1
                10 8
                Kết quả:
                3 */

#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

struct Wall {
    long long a_55, k_55;
    long long soldiers_55;
    
    Wall() : a_55(0), k_55(1), soldiers_55(0) {}
    Wall(long long a, long long k) : a_55(a), k_55(k), soldiers_55(0) {}
    
    // Tính số giặc lọt qua với x lính
    long long getEnemiesThrough(long long x_55) const {
        return max(0LL, a_55 - x_55 * k_55);
    }
    
    // Tính lợi ích khi thêm 1 lính (số giặc giảm được)
    long long getBenefit() const {
        long long current_55 = getEnemiesThrough(soldiers_55);
        long long next_55 = getEnemiesThrough(soldiers_55 + 1);
        return current_55 - next_55;
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n_55;
    long long s_55;
    cin >> n_55 >> s_55;
    
    vector<Wall> walls(n_55);
    for (int i = 0; i < n_55; i++) {
        cin >> walls[i].a_55 >> walls[i].k_55;
        walls[i].soldiers_55 = 0;
    }
    
    // Sử dụng priority queue để luôn chọn đoạn tường có lợi ích cao nhất
    auto cmp_55 = [&](int i, int j) {
        long long bi = walls[i].getBenefit();
        long long bj = walls[j].getBenefit();
        if (bi != bj) return bi < bj;
        // Nếu lợi ích bằng nhau, ưu tiên đoạn có k lớn hơn
        return walls[i].k_55 < walls[j].k_55;
    };
    
    priority_queue<int, vector<int>, decltype(cmp_55)> pq(cmp_55);
    
    // Khởi tạo priority queue với tất cả các đoạn tường
    for (int i = 0; i < n_55; i++) {
        if (walls[i].getBenefit() > 0) {
            pq.push(i);
        }
    }
    
    // Phân bổ từng lính một
    for (long long remaining_55 = s_55; remaining_55 > 0 && !pq.empty(); remaining_55--) {
        int bestWall = pq.top();
        pq.pop();
        
        walls[bestWall].soldiers_55++;
        
        // Nếu vẫn có lợi ích khi thêm lính, thêm lại vào queue
        if (walls[bestWall].getBenefit() > 0) {
            pq.push(bestWall);
        }
    }
    
    // Tính tổng số giặc lọt qua
    long long totalEnemies = 0;
    for (int i = 0; i < n_55; i++) {
        totalEnemies += walls[i].getEnemiesThrough(walls[i].soldiers_55);
    }
    
    cout << totalEnemies << endl;
    return 0;
}

/* Bai 4.11 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */