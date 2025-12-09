/*Bai 5.6 - Tuan 40
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 5.6 */

#include <iostream>
using namespace std;

char cal(int a) {
    if (a < 4) return 'F';
    if (a < 5.5) return 'D';
    if (a < 7) return 'C';
    if (a < 8.5) return 'B';
    return 'A';
}

int main() {
    int n;
    cin >> n;
    int A = 0, B = 0, C = 0, D = 0, F = 0;
    
    while (n--) {
        int a;
        cin >> a;
        
        char grade = cal(a);
        switch (grade) {
            case 'A': ++A; break;
            case 'B': ++B; break;
            case 'C': ++C; break;
            case 'D': ++D; break;
            case 'F': ++F; break;
        }
    }
    
    cout << A << " " << B << " " << C << " " << D << " " << F;
    return 0;
}

/*Bai 5.6 - Tuan 40
Pham Duc Manh - 20235155 - 750828 - 20242 */