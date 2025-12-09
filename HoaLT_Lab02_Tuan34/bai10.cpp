/* Bai 2.10 - Tuan 34 
Pham Duc Manh - 20235155 - 750828 - 20242 */ 

/*Bai 2.10: Hay viet ham tinh tich hai ma tran nhung co toc do nhanh hon it nhat 10% so voi code don gian. */

#include <iostream>
#include <cstring>
#include <cstdlib>
#include <ctime>
#include <cmath>


using namespace std;

const int N_55 = 128;

struct Matrix {
    unsigned int mat_55[N_55][N_55];

    Matrix() {
        memset(mat_55, 0, sizeof mat_55);
    }
};

bool operator == (const Matrix &a_55, const Matrix &b_55) {
    for (int i = 0; i < N_55; ++i) {
        for (int j = 0; j < N_55; ++j) {
            if (a_55.mat_55[i][j] != b_55.mat_55[i][j]) return false;
        }
    }
    return true;
}

Matrix multiply_naive(const Matrix &a_55, const Matrix &b_55) {
    Matrix c_55;
    for (int i = 0; i < N_55; ++i) {
        for (int j = 0; j < N_55; ++j) {
            for (int k = 0; k < N_55; ++k) {
                c_55.mat_55[i][j] += a_55.mat_55[i][k] * b_55.mat_55[k][j];
            }
        }
    }
    return c_55;
}

/****************************
# Pham Duc Manh - 20235155 #
****************************/

Matrix multiply_fast(const Matrix &a_55, const Matrix &b_55) {  //Su dung giai thuat Winograd
// Nhom cac phan tu theo cap de giam so luong phep nhan
Matrix c_55;  //Khai bao mot ma tran de luu ket qua

    unsigned int row_factor_55[N_55] = {0};   //Khai bao mang row_factor_06
    unsigned int col_factor_55[N_55] = {0};   //Khai bao mang col_factor_06

    // Tinh row_factor_06 cho tung hàng cua ma tran A
    for (int i = 0; i < N_55; ++i) {
        for (int k = 0; k < N_55 - 1; k += 2) {
            row_factor_55[i] += a_55.mat_55[i][k] * a_55.mat_55[i][k + 1];
        }
    }

    // Tinh col_factor_06 cho tung cot cua ma tran B
    for (int j = 0; j < N_55; ++j) {
        for (int k = 0; k < N_55 - 1; k += 2) {
            col_factor_55[j] += b_55.mat_55[k][j] * b_55.mat_55[k + 1][j];
        }
    }

    // Tinh tung phan tu cua ma tran ket qua
    for (int i = 0; i < N_55; ++i) {
        for (int j = 0; j < N_55; ++j) {
            unsigned int sum_55 = 0;
            for (int k = 0; k < N_55 - 1; k += 2) {
                sum_55 += (a_55.mat_55[i][k] + b_55.mat_55[k + 1][j]) *
                       (a_55.mat_55[i][k + 1] + b_55.mat_55[k][j]);
            }
            c_55.mat_55[i][j] = sum_55 - row_factor_55[i] - col_factor_55[j];
        }
    }

    return c_55;   //Tra lai ma tran ket qua
}


/****************************
# Pham Duc Manh - 20235155 #
****************************/

Matrix gen_random_matrix() {
    Matrix a_55;
    for (int i = 0; i < N_55; ++i) {
        for (int j = 0; j < N_55; ++j) {
            a_55.mat_55[i][j] = rand();
        }
    }
    return a_55;
}

Matrix base;

double benchmark(Matrix (*multiply) (const Matrix&, const Matrix&), Matrix &result) {
    const int NUM_TEST = 10;
    const int NUM_ITER = 64;

    Matrix a = base;
    result = a;

    double taken = 0;
    for (int t = 0; t < NUM_TEST; ++t) {
        clock_t start = clock();
        for (int i = 0; i < NUM_ITER; ++i) {
            a = multiply(a, result);
            result = multiply(result, a);
        }
        clock_t finish = clock();
        taken += (double)(finish - start);
    }
    taken /= NUM_TEST;

    printf("Time: %.9f\n", taken / CLOCKS_PER_SEC);
    return taken;
}


/****************************
# Pham Duc Manh - 20235155 #
****************************/

int main() {
    base = gen_random_matrix();
	printf("Pham Duc Manh - 20235155\n");
    Matrix a, b;
    printf("Slow version\n");
    double slow = benchmark(multiply_naive, a);
    printf("Fast version\n");
    double fast = benchmark(multiply_fast, b);

    if (a == b) {
        printf("Correct answer! Your code is %.2f%% faster\n", slow / fast * 100.0);
    } else {
        printf("Wrong answer!\n");
    }
    return 0;
}


/* Bai 2.10 - Tuan 34 
Pham Duc Manh - 20235155 - 750828 - 20242 */ 