/*Bai 1.1 - Tuan 31 
Pham Duc Manh - 20235155 - 750828 - 20242 */

/*Bai 1.1. Viết một chương trình C nhập vào 3 số nguyên. Thiết lập một con trỏ để lần lượt trỏ tới từng 
số nguyên và hiển thị kết quả giá trị tham chiếu ngược của con trỏ.*/

#include <stdio.h>
int main(){
    int x, y, z;
    int* ptr;
    
    printf("Enter three integers: ");
    scanf("%d %d %d", &x, &y, &z);
    printf("\nThe three integers are:\n");

    // trỏ đến địa chỉ x, y ,z và in ra giá trị x, y, z
    ptr = &x; printf("x = %d\n", *ptr);
    ptr = &y; printf("y = %d\n", *ptr);
    ptr = &z; printf("z = %d\n", *ptr);

    
    return 0;
}

/*Bai 1.1 - Tuan 31 
Pham Duc Manh - 20235155 - 750828 - 20242 */