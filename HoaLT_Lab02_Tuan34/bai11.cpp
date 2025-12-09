/* Bai 2.11 - Tuan 34 
Pham Duc Manh - 20235155 - 750828 - 20242 */ 

/* Bai 1.11: Cho 2 da thuc A(x) va B(x) tuong ung co bac N va M.
   Hay tinh ma tran tich C(x) = A(x) * B(x) co bac N+M-1. */

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N_55, M_55;
    
    printf("Pham Duc Manh - 20235155\n");
    
    cin >> N_55;  // Nhap bac cua da thuc A
    vector<int> A_55(N_55 + 1);  // Khoi tao vecto A co N+1 phan tu 
    for (int i = 0; i <= N_55; i++) cin >> A_55[i];  // Nhap tung he so cua da thuc A

    cin >> M_55;  // Nhap bac da thuc B
    vector<int> B_55(M_55 + 1);  // Khoi tao vecto B co M+1 phan tu
    for (int i = 0; i <= M_55; i++) cin >> B_55[i];  // Nhap tung he so cua da thuc B

    /****************************
     # Pham Duc Manh - 20235155 #
    ****************************/

    vector<int> C_55(N_55 + M_55 + 1, 0);  // Khoi tao vecto da thuc C chua he so ket qua, co N+M+1 phan tu
    for (int i = 0; i <= N_55; i++) {  // Vong lap duyet  tung he so cua A
        for (int j = 0; j <= M_55; j++) {  // Vong lap duyet tung he so cua B
            C_55[i + j] += A_55[i] * B_55[j];  // Cong vao he so tuong ung trong da thuc ket qua
        }
    }

    int result_55 = 0;  // Bien luu ket qua cuoi cung (XOR cua tat ca cac he so)
    for (int i = 0; i < N_55 + M_55 + 1; i++) {  // Duyet tung he so cua da thuc C
        result_55 ^= C_55[i];  // XOR voi ket qya hien tai
    }

    cout << result_55 << endl;  // In ra ket qua cuoi cung

    return 0;  
}
   
/* Bai 2.11 - Tuan 34 
Pham Duc Manh - 20235155 - 750828 - 20242 */ 