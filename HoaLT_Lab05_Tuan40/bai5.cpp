/*Bai 5.5 - Tuan 40
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 5.5 */

#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    bool found = false;
    while(n--){
        int a;
        cin >> a;
        if (((a % 100 == 0) || (a % 4 == 0 && a % 100 != 0))) // doi cach kiem tra nam nhuan
            found = true;
            break; // them break ở đây để dừng vòng lặp khi tìm thấy năm nhuận
    }
    if (found) cout << "Yes";
    else cout << "No";
}

/*Bai 5.5 - Tuan 40
Pham Duc Manh - 20235155 - 750828 - 20242 */