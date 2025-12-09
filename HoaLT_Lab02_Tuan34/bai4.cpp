/*Bai 2.4 - Tuan 34
Pham Duc Manh - 20235155 - 750828 - 20242 */

/*Bai 2.4. Viết các hàm tính lập phương của số nguyên và số thực. */

#include <stdio.h>
int cube(int x_55) {
    //# trả về lập phương của x
    /*****************
    # Pham Duc Manh - 20235155 #
    *****************/
    return x_55 * x_55 * x_55;
    }

//# viết hàm tính lập phương của một số kiểu double
/*****************
# Pham Duc Manh - 20235155 #
*****************/
double cube(double x_55){
    //# trả về lập phương của x
    return x_55 * x_55 * x_55;
}

int main() {
    // khai bao va nhap gia tri so nguyen, so thuc tu ban phim
    int n_55;
    double f_55;
    scanf("%d %lf", &n_55, &f_55);

    // tinh lap phuong va in ra man hinh
    printf("Int: %d\n", cube(n_55));
    printf("Double: %.2lf\n", cube(f_55));

    return 0;
}

/*Bai 2.4 - Tuan 34
Pham Duc Manh - 20235155 - 750828 - 20242 */
