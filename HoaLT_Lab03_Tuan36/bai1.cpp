/*Bai 3.1 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 3.1. Dãy Lucas được định nghĩa bởi Ln=Ln−1+Ln−2 và bắt đầu bởi L0=2, L1=1. Viết
            hàm tính số Lucas thứ n. */

#include <stdio.h>

int lucas(int n_55) {

    /*****************
    # Pham Duc Manh - 20235155 #
    *****************/

    if (n_55 == 0) return 2;  // L(0) = 2
    else if (n_55 == 1) return 1; // L(1) = 1
    return lucas(n_55 - 1) + lucas(n_55 - 2); // Đệ quy
}

/*Bai 3.1 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */