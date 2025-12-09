/* Bai 3.5 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 3.5. Tính tổ hợp
            Tính CknCnk */

#include <iostream>
using namespace std;

int binom(int n, int k) {
    if (k > n) return 0;
    if (k ==0) return 1;
    return binom(n-1, k) + binom(n-1, k-1);
    }

int c_55[1000][1000]; // ma trận lưu trữ kết quả
int binom2(int n, int k){

    //# Khử đệ quy
    /*****************
     # Pham Duc Manh - 20235155 #
    *****************/ 

    for (int i = 0; i <= n; ++i) {
        c_55[i][0] = 1; // C(i, 0) = 1
        for (int j = 1; j <= i; ++j) {
            c_55[i][j] = c_55[i-1][j] + c_55[i-1][j-1]; // C(i, j) = C(i-1, j) + C(i-1, j-1)
        }
    }
    return c_55[n][k]; // trả về giá trị C(n, k)
}

int main() {
    int m;
    cin >> m;

    for(int n =1; n <= m; ++n){
        for(int k=0; k <= n; ++k) printf("%d ", binom(n, k));
        printf("\n");
    }

    for (int n = 1; n <= m; ++n){
        for (int k=0; k <= n; ++k) printf("%d ", binom2(n, k)); 
        printf("\n");
    }
    return 0;
}

/* Bai 3.5 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */