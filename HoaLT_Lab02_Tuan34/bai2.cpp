/* Bai 2.2 - Tuan 34
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 2.2. Viết hàm hoán vị vòng tròn 3 biến a, b, c.
Sau khi thực hiện hàm, các biến a, b, c tương ứng nhận các giá trị mới b, c, a. */

#include <stdio.h>

// Hàm rotate thực hiện hoán vị vòng tròn ba biến x_55, y_55, z_55
void rotate(int &x_55, int &y_55, int &z_55) {
    /*****************
    # Pham Duc Manh - 20235155 #
    *****************/

   
    int t_55 = x_55;  // Tạo biến tạm để lưu giá trị ban đầu của x_55
    x_55 = y_55;      // Gán giá trị y_55 cho x_55
    y_55 = z_55;      // Gán giá trị z_55 cho y_55
    z_55 = t_55;      // Gán giá trị ban đầu của x_55 (lưu trong t_55) cho z_55
}

int main() {
    int x_55, y_55, z_55;

    /*****************
    # Pham Duc Manh - 20235155 #
    *****************/

    // Nhập vào 3 số nguyên từ bàn phím
    scanf("%d %d %d", &x_55, &y_55, &z_55);

    printf("Before: %d, %d, %d\n", x_55, y_55, z_55);
    rotate(x_55, y_55, z_55);
    printf("After: %d, %d, %d\n", x_55, y_55, z_55);

    return 0; 
}

/* Bai 2.2 - Tuan 34
Pham Duc Manh - 20235155 - 750828 - 20242 */



