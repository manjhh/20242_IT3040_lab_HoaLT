/*Bai  1.10 - Tuan 31
Pham Duc Manh - 20235155 - 750828 - 20242 */

/*Bai 1.10. Viết chương trình nhập vào 2 ma trận vuông cùng kích thước n*n, trong đó n nhập từ bàn phím.
            Sau đó tính tổng và tích của hai ma trận đó và đưa kết quả ra màn hình.
            Yêu cầu sử dụng cấp phát động để cấp phát bộ nhớ cho các ma trận. */

#include <iostream>
using namespace std;

// Hàm cấp phát động cho ma trận
int** allocateMatrix(int n) {
    int** mat = new int*[n];
    for (int i = 0; i < n; i++) {
        mat[i] = new int[n];
    }
    return mat;
}

// Hàm giải phóng bộ nhớ ma trận
void freeMatrix(int** mat, int n) {
    for (int i = 0; i < n; i++) {
        delete[] mat[i];
    }
    delete[] mat;
}

// Hàm nhập ma trận
void inputMatrix(int** mat, int n, const string& name) {
    cout << "Enter elements for " << name << " matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> mat[i][j];
        }
    }
}

// Hàm in ma trận
void printMatrix(int** mat, int n, const string& name) {
    cout << name << " matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }
}

// Hàm cộng hai ma trận
int** addMatrices(int** a, int** b, int n) {
    int** result = allocateMatrix(n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            result[i][j] = a[i][j] + b[i][j];
        }
    }
    return result;
}

// Hàm nhân hai ma trận
int** multiplyMatrices(int** a, int** b, int n) {
    int** result = allocateMatrix(n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            result[i][j] = 0;
            for (int k = 0; k < n; k++) {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    return result;
}

int main() {
    int n;
    cout << "Enter the size of the matrices (n x n): ";
    cin >> n;

    // Cấp phát động cho 2 ma trận A và B
    int** A = allocateMatrix(n);
    int** B = allocateMatrix(n);

    // Nhập dữ liệu
    inputMatrix(A, n, "first");
    inputMatrix(B, n, "second");

    // Tính tổng và tích
    int** sum = addMatrices(A, B, n);
    int** product = multiplyMatrices(A, B, n);

    // In kết quả
    printMatrix(sum, n, "Sum");
    printMatrix(product, n, "Product");

    // Giải phóng bộ nhớ
    freeMatrix(A, n);
    freeMatrix(B, n);
    freeMatrix(sum, n);
    freeMatrix(product, n);

    return 0;
}
