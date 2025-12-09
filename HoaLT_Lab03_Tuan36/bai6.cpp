/* Bai 3.6 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 3.6. Tìm ước chung lớn nhất
            Tính ước chung lớn nhất của hai số cho trước */

#include <iostream>
using namespace std;
int gcd(int a_55, int b_55){
    if (b_55 == 0) return a_55;
    return gcd(b_55, a_55 % b_55);
}
int gcd2(int a_55, int b_55){

    //# Khử đệ quy
    /*****************
     # Pham Duc Manh - 20235155 #
    *****************/

    while (b_55 != 0) {
        int t = b_55;
        b_55 = a_55 % b_55;
        a_55 = t;
    }

    return a_55; // trả về ước chung lớn nhất
}
int main() {
    int a_55, b_55;
    cin >> a_55 >> b_55;
    cout << gcd(a_55, b_55) << endl << gcd2(a_55, b_55);
    return 0;
}

/* Bai 3.6 - Tuan 36
Pham Duc Manh - 20235155 - 750828 - 20242 */