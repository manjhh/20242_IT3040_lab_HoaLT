/*Bai 5.1 - Tuan 40
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 5.1 */

#include <stdio.h>
int x[100], mark[100], n;
void print(){
 for (int i = 1; i <= n; ++i) printf("%d ", x[i]);
 printf("\n"); // print -> printf
}
void process(int i) {
 if (i > n){
 print(); // printf -> print
 return;
 }
 for (int j = 1; j <= n; ++j)
 if (!mark[j]){
 mark[j] = 1;
 x[i] = j;
 process(i+1);
 mark[j] = 0;
 }
}
int main() {
 n = 5;
 process(1);
 return 0;
}

/*Bai 5.1 - Tuan 40
Pham Duc Manh - 20235155 - 750828 - 20242 */