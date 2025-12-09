/*Bai  1.9 - Tuan 31
Pham Duc Manh - 20235155 - 750828 - 20242 */

/*Bai 1.9. Viết chương trình in ra tất cả các dãy con của một dãy cho trước. */

#include <iostream>
using namespace std;

int *a;
int n;

int main(){
    cout << "Enter the number of elements: ";
    cin >> n;

    a = new int[n];

    cout << "Enter the elements: ";
    for(int i = 0; i < n; i++){
        cin >> *(a + i);
    }

    cout << "All subsequences are: " << endl;

    for(int i = 0; i < n; i++){
        for(int j = i; j <n; j++){
            int *p = (a + i);
            for(int k = i; k <= j; k++){
                cout << *p << " ";
                p++;
            }
            cout << endl;
        }
    }

    delete [] a;
    return 0;
}
