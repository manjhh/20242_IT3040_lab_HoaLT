/*Bai 3.2 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 3.2. Quân mã đi tuần
            Trên bàn cờ vua kích thước n*n có một quân mã đang ở ô (1, 1). 
            Hãy đưa ra một dãy các di chuyển của mã sao cho mỗi ô trên bàn cờ đều được đi qua đúng 1 lần 
            (ô (1, 1) được xem là đã đi qua). */

#include <iostream>
using namespace std;

int n_55;
int X_55[100], Y_55[100]; //# Lưu tọa độ các bước di chuyển của quân mã
int mark_55[100][100]; //# Đánh dấu vị trí các ô mà quân mã đã di chuyển qua

//# Mảng hx, hy mô tả 8 vị trí quân mã có thể di chuyển kể từ vị trí hiện tại
const int hx_55[] = {1, 1, 2, 2, -1, -1, -2, -2};
const int hy_55[] = {2, -2, 1, -1, 2, -2, 1, -1};

//# In ra dãy các di chuyển tìm được
void print_sol(){
    for (int j = 1; j <= n_55 * n_55; ++j)
        printf("(%d %d)\n", X_55[j], Y_55[j]);
    exit(0);
}

//# Thuật toán quay lui
void TRY(int k_55){
    for(int i = 0; i < 8; i++){
        int xx_55 = X_55[k_55-1] + hx_55[i];
        int yy_55 = Y_55[k_55-1] + hy_55[i];
        /*****************
        # Pham Duc Manh - 20235155 #
        *****************/

        if (xx_55 >=1 && xx_55 <= n_55 && yy_55 >=1 && yy_55 <= n_55 && mark_55[xx_55][yy_55] == 0) {
            mark_55[xx_55][yy_55] = 1; //Đánh dấu ô (xx, yy) đã được đi qua
            X_55[k_55] = xx_55; Y_55[k_55] = yy_55; //Lưu tọa độ ô (xx, yy) vào mảng X và Y
            if (k_55 == n_55 *n_55) print_sol(); //Nếu đã đi qua n*n ô thì in ra dãy di chuyển

            TRY(k_55 + 1); //Gọi đệ quy để tiếp tục tìm kiếm các ô tiếp theo
            mark_55[xx_55][yy_55] = 0;  //Quay lại trạng thái ban đầu, đánh dấu ô (xx, yy) chưa được đi qua
        }
    }
}

int main(){
    cin >> n_55; //Nhập kích thước bàn cờ
    mark_55[1][1] = 1;
    X_55[1] = Y_55[1] = 1;

    TRY(2);

    return 0;
}            

/*Bai 3.2 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */