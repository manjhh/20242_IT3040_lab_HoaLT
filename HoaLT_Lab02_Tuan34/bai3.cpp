/* Bai 2.3 - Tuan 34
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 2.3. Viết chương trình yêu cầu nhập giá trị cho số nguyên x nhỏ hơn 100. 
In ra giá trị ax^2 + bx + c với a, b, c định sẵn. */

#include <stdio.h>

// Hàm get_value tính giá trị biểu thức ax^2 + bx + c
/*****************
# Pham Duc Manh - 20235155 #
*****************/
int get_value(int x_55, int a_55 = 2, int b_55 = 1, int c_55 = 0){
    // Tính toán theo công thức ax^2 + bx + c
    return a_55 * x_55 * x_55 + b_55 * x_55 + c_55;
}

int main(){
    int x_55; // Khai báo biến x_55

    // Nhập giá trị cho biến x_55 từ bàn phím
    scanf("%d", &x_55);

    int a_55 = 2; // Khai báo và gán giá trị mặc định cho a
    int b_55 = 1; // Khai báo và gán giá trị mặc định cho b
    int c_55 = 0; // Khai báo và gán giá trị mặc định cho c

    //# Nhập 3 số nguyên a, b, c từ bàn phím
    /*****************
    # Pham Duc Manh - 20235155 #
    *****************/
    scanf("%d %d %d", &a_55, &b_55 ,&c_55);
    
    printf("a=2, b=1, c=0: %d\n", get_value(x_55)); // In kết quả với các tham số mặc định (a=2, b=1, c=0)
    printf("a=%d, b=1, c=0: %d\n", a_55, get_value(x_55, a_55)); // In kết quả khi chỉ thay đổi a (b=1, c=0)
    printf("a=%d, b=%d, c=0: %d\n", a_55, b_55, get_value(x_55, a_55, b_55));  // In kết quả khi thay đổi a và b (c=0)
    printf("a=%d, b=%d, c=%d: %d\n", a_55, b_55, c_55, get_value(x_55, a_55, b_55, c_55)); // In kết quả khi thay đổi cả a, b, và c

    return 0; 
}

/* Bai 2.3 - Tuan 34
Pham Duc Manh - 20235155 - 750828 - 20242 */