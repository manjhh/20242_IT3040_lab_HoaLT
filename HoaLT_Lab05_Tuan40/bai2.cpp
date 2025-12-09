/*Bai 5.2 - Tuan 40
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 5.2 */

#include <iostream>
using namespace std;
int n, M, m[100], v[100];
int x[100], best, sumV, sumM, all[100]; // All -> all
void init(){
 for (int i = n; i >= 1; --i){
 all[i] = all[i+1] + v[i];
 }
}
void print() {
 cout << best;
}
void process(int i){
 if (sumV + all[i] <= best || sumM > M) return; // return 0 -> return
 if (i > n){
 best = sumV; // them ;
 return; // return 0 -> return
 }
 process(i+1);
 sumM += m[i];
 sumV += v[i];
 process(i+1);
 sumM -= m[i];
 sumV -= v[i];
}
int main() {
 cin >> n >> M;
 for (int i = 1; i <= n; ++i)
 cin >> m[i] >> v[i];
 init();
 process(1);
 print();
 return 0;
}

/*Bai 5.2 - Tuan 40
Pham Duc Manh - 20235155 - 750828 - 20242 */
