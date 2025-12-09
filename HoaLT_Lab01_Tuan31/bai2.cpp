/*Bai  1.2 - Tuan 31 
Pham Duc Manh - 20235155 - 750828 - 20242 */

/*Bai 1.2. Viet chuong trinh in ra dia chi cua 5 phan tu dau tien trong mang duoc dinh nghia sau day:
int a[7] = {13, -355, 235, 47, 67, 943, 1222};
Luu y:
De in dia chi con tro cac ban su dung ky tu dinh dang %p
De lay dia chi cua mot bien ta co the dung phep toan */

#include <stdio.h>

int main(){
    int a[7]= {13, -355, 235, 47, 67, 943, 1222};
    printf("address of first five elements in memory.\n");

    // in ra 5 phan tu dau tien trong mảng 
    for (int i=0; i<5;i++) printf("\t\ta[%d] ",i);
    printf("\n");

    // in ra địa chỉ của 5 phần tử đầu tiên trong mảng
    for (int i = 0; i < 5; i++) printf ("\t      %p", &a[i]);

    return 0;
}

/*Bai  1.2 - Tuan 31 
Pham Duc Manh - 20235155 - 750828 - 20242 */