/*Bai 2.6 - Tuan 34
Pham Duc Manh - 20235155 - 750828 - 20242 */

/*Bai 2.6. Giả thuyết Collatz: bắt đầu từ số dương n bất kỳ, nếu n chẵn thì chia 2, nếu lẻ thì nhân 3 cộng 1,
           giả thuyết cho rằng ta luôn đi đến n=1.
           Hãy viết chương trình mô phỏng lại quá trình biến đổi để kiếm chứng giả thuyết với giá trị của n nhập từ bàn phím. */

#include <stdio.h>
void print(int n_55) {
    printf("n=%d\n", n_55);
}

int mul3plus1(int n_55) {
    return n_55 * 3 + 1;
}

int div2(int n_55) {
    return n_55 / 2;
}

// khai báo các tham số cho các con trỏ hàm odd, even và output
void simulate(int n_55, /*****************# Pham Duc Manh - 20235155 #*****************/
              int (*odd_55)(int), int (*even_55)(int), void (*output_55)(int)) 
{
    (*output_55)(n_55); // In ra giá trị n hiện tại
    if (n_55 == 1) return; // Nếu n=1 thì kết thúc
    if (n_55 % 2 == 0) {   // Nếu n chẵn
        n_55 = (*even_55)(n_55); // Chia n cho 2
    } else {            // Nếu n lẻ
        n_55 = (*odd_55)(n_55);  // Nhân 3 cộng 1
    }
    simulate(n_55, odd_55, even_55, output_55); // Gọi lại chính nó với n mới (đệ quy)
}

int main() {
    int (*odd_55)(int) = NULL;   // Khai báo con trỏ hàm odd
    int (*even_55)(int) = NULL;  // Khai báo con trỏ hàm even

    /*****************
    # Pham Duc Manh - 20235155 #
    *****************/
    odd_55 = mul3plus1; // con trỏ hàm odd trỏ đến hàm mul3plus1
    even_55 = div2;    // con trỏ hàm even trỏ đến hàm div2

    int n_55;
    scanf("%d", &n_55); // Nhập giá trị n
    simulate(n_55, odd_55, even_55, print); // Gọi hàm mô phỏng Collatz

    return 0;
}           

/*Bai 2.6 - Tuan 34
Pham Duc Manh - 20235155 - 750828 - 20242 */
