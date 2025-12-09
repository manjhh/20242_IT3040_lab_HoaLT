/*Bai 2.1 - Tuan 34
Pham Duc Manh - 20235155 - 750828 - 20242 */

/*Bai 2.1. Viết hàm tính độ dài cạnh huyền của tam giác theo độ hai cạnh góc vuông. */

#include <stdio.h>
#include <math.h>

float get_hypotenuse(float x_55, float y_55) {
    /*****************
    # Pham Duc Manh - 20235155 #
    *****************/

    return sqrt(x_55 * x_55 + y_55 * y_55); // Tính độ dài cạnh huyền của tam giác vuông
}

int main(){
    float x_55, y_55;
    scanf("%f%f", &x_55, &y_55);

    float z_55 = get_hypotenuse(x_55, y_55);
    printf("z = %.2f\n", z_55);

    return 0;
}

/*Bai 2.1 - Tuan 31
Pham Duc Manh - 20235155 - 750828 - 20242 */
