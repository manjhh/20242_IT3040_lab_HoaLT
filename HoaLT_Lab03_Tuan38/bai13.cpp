/* Bai 4.13 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 4.13: Đếm xâu con
            Cho một xâu nhị phân độ dài n. Hãy viết chương trình đếm số lượng xâu con chứa số ký tự 0 và số ký tự 1 bằng nhau.
            Dữ liệu vào:
                Một dòng duy nhất chứa một xâu nhị phân độ dài n (1 ≤ n ≤ 10⁶).
            Kết quả:
                Ghi ra một số nguyên duy nhất là số lượng xâu con có số ký tự 0 và số ký tự 1 bằng nhau.
            Ví dụ:
                Dữ liệu vào: 1001011
                Kết quả: 8
            Giải thích: Trong ví dụ trên có 8 xâu con thỏa mãn là: 10, 01, 10, 01, 1001, 0101, 100101, 001011 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s_55; // Declare a string to hold the binary input
    cin >> s_55; 
    int n_55 = s_55.length();
    long long count_55 = 0; // Initialize count of valid substrings
    int prefixSum_55[2 * n_55 + 1] = {0}; // Prefix sum array to count the difference between 0s and 1s
    prefixSum_55[n_55] = 1; // Initialize the middle point for balance

    int balance_55 = n_55; // Start with balance at the middle point

    for (char c : s_55) {
        if (c == '0') {
            balance_55--; // Decrease balance for '0'
        } else {
            balance_55++; // Increase balance for '1'
        }
        count_55 += prefixSum_55[balance_55]; // Add the number of times this balance has been seen
        prefixSum_55[balance_55]++; // Increment the count of this balance
    }

    cout << count_55 << endl; // Output the total count of valid substrings
    return 0;
}

/* Bai 4.13 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */