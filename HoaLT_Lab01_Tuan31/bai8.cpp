/*Bai  1.8 - Tuan 31 
Pham Duc Manh - 20235155 - 750828 - 20242 */

/*Bai 1.8. Viết chương trình nhập vào một ma trận 2 chiều kích thước m*n với m và n nhập từ bàn phím.
Sau đó đưa ra tổng các phần tử chẵn của ma trận đó.
Lưu ý: Khi viết hàm cấp phát bộ nhớ cho một ma trận hai chiều biểu diễn bởi con trỏ int **mt,
nếu ta truyền con trỏ theo kiểu địa chỉ void allocate(int **mt, int m, int n) sẽ dẫn
tới việc cấp phát bộ nhớ cho một bản sao của con trỏ **mt. Do đó, sau khi gọi hàm thì con
trỏ **mt gốc vẫn không được cấp phát bộ nhớ. Để cấp phát thành công cần truyền con trỏ theo
dạng địa chỉ, ví dụ sử dụng con trỏ cấp 3 dạng int ***mt. */

#include <stdio.h>
#include <stdlib.h>
 
void allocate_mem(int ***mt, int m, int n){
    // Pham Duc Manh - 20235155 - 750828 - 20242
    //#Allocate memory for the matrix
    *mt = (int **)malloc(m * sizeof(int *));
    if (*mt == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    
    for (int i = 0; i < m; i++) {
        (*mt)[i] = (int *)malloc(n * sizeof(int));
        if ((*mt)[i] == NULL) {
            printf("Memory allocation failed!\n");
            exit(1);
        }
    }
}

void input(int **mt, int m, int n){
    // Pham Duc Manh - 20235155 - 750828 - 20242
    //#Input elements of the matrix
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("mt[%d][%d] = ", i, j);
            scanf("%d", &mt[i][j]);
        }
    }
}
 
void output(int **mt, int m, int n){
    // Pham Duc Manh - 20235155 - 750828 - 20242
    //# Print all elements of the matrix
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", mt[i][j]);
        }
        printf("\n");
    }
}

int process(int **mt, int m, int n){
    int tong = 0;

    // Pham Duc Manh - 20235155 - 750828 - 20242
    //# Calculate the sum of all even elements in the matrix
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (mt[i][j] % 2 == 0) {
                tong += mt[i][j];
            }
        }
    }
    return tong;
}

void free_mem(int **mt, int m, int n){
    // Pham Duc Manh - 20235155 - 750828 - 20242
    //# Free memory
    for (int i = 0; i < m; i++) {
        free(mt[i]);
    }
    free(mt);
}
 
int main(){
    int m, n, **mt;
    printf("Enter m, n = ");
    scanf("%d%d", &m, &n);
    allocate_mem(&mt, m, n);
    input(mt, m, n);
    output(mt, m, n);
    printf("The sum of all even elements is %d\n", process(mt, m, n));
    free_mem(mt, m, n);
    return 0;
}

/*Bai  1.8 - Tuan 31 
Pham Duc Manh - 20235155 - 750828 - 20242 */
