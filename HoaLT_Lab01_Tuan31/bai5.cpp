/*Bai  1.5 - Tuan 31 
Pham Duc Manh - 20235155 - 750828 - 20242 */

/*Bai 1.5. Viết hàm trả về con trỏ trỏ tới giá trị lớn nhất của một mảng các số double. Nếu mảng rỗng hãy
trả về NULL.*/

double* maximum(double* a, int size){
    double *max;
    // gán max trỏ đến giá trị đầu tiên của mảng
    max = a;
    // kiểm tra xem mảng có rỗng hay không
    if (a==NULL) return NULL;

    // Pham Duc Manh - 20235155 - 750828 - 20242
    // duyet mang a
    for (int i = 0; i < size; i++){
        // so sanh gia tri max voi phan tu a[i] 
        if (*max < a[i]){
            max = &a[i];
        }
    }

    return max;
}

/*Bai  1.5 - Tuan 31 
Pham Duc Manh - 20235155 - 750828 - 20242 */