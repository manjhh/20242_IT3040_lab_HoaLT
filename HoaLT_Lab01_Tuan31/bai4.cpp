/*Bai  1.4 - Tuan 31 
Pham Duc Manh - 20235155 - 750828 - 20242 */

/*Bai 1.4. Viết hàm countEven(int*, int) nhận một mảng số nguyên và kích thước của mảng, trả về số lượng
số chẵn trong mảng.*/

int countEven(int* arr, int size){
    int count = 0;

    // Pham Duc Manh - 20235155 - 750828 - 20242
    //Duyệt từng phần tử và kiểm tra có phải số chẵn không 
    for (int i = 0; i < size; i++){
        if (arr[i] % 2 == 0){ count ++; }
    }

    return count;
}
/*Bai  1.4 - Tuan 31 
Pham Duc Manh - 20235155 - 750828 - 20242 */
