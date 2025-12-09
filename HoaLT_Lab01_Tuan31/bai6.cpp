/*Bai  1.6 - Tuan 31 
Pham Duc Manh - 20235155 - 750828 - 20242 */

/*Bai 1.6. Viết hàm đảo ngược một mảng các số nguyên theo hai cách: dùng chỉ số và dùng con trỏ.
Ví dụ mảng đầu vào là [9, -1, 4, 5, 7] thì kết quả là [7, 5, 4, -1, 9].*/

void reverseArray(int arr[], int size){
    int l = 0, r = size - 1, tmp;

    // Pham Duc Manh - 20235155 - 750828 - 20242 
    // Duyet tu hai dau ve giua
    while(l < r){
        // Hoan doi phan tu
        tmp = arr[r];
        arr[r] = arr[l];
        arr[l] = tmp;

        l++; r--;
    }
}

void ptr_reverseArray(int *arr, int size){
    int l = 0, r = size - 1, tmp;

    // Pham Duc Manh - 20235155 - 750828 - 20242 
    // Duyet tu hai dau ve giua
    while (l < r){
        // Hoan doi phan tu
        tmp = *(arr + l);
        *(arr + l) = *(arr + r);
        *(arr + r) = tmp;

        l++; r--;
    }
}

/*Bai  1.6 - Tuan 31 
Pham Duc Manh - 20235155 - 750828 - 20242 */