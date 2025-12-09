/*Bai  1.3 - Tuan 31 
Pham Duc Manh - 20235155 - 750828 - 20242 */

/*Bai 1.3. Viết chương trình yêu cầu nhập giá trị cho 3 biến số nguyên x, y, z kiểu int. Sau đó sử dụng duy
nhất một con trỏ để cộng giá trị của mỗi biến thêm 100.*/

#include <stdio.h>
int main(){
    // Khai báo biến số nguyên x, y, z và con trỏ ptr
    int x, y, z;
    int *ptr;

    // Nhập giá trị cho x, y, z từ bàn phím
    scanf("%d %d %d", &x, &y, &z);
    printf("Here are the values of x, y, and z:\n");
    printf("%d %d %d\n", x, y, z);

    // Pham Duc Manh - 20235155 - 750828 - 20242
    // Sử dụng con trỏ để cộng giá trị của mỗi biến thêm 100
    ptr = &x;
    *ptr += 100;

    ptr = &y;
    *ptr += 100;

    ptr = &z;
    *ptr += 100;

    printf("Once again, here are the values of x, y, and z:\n");
    printf("%d %d %d\n", x, y, z);
    return 0;
}

/*Bai  1.3 - Tuan 31 
Pham Duc Manh - 20235155 - 750828 - 20242 */