/*Bai 5.3 - Tuan 40
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 5.3 */

#include <iostream>
using namespace std;
#include <string.h>
#include <stack>
int par(string str){
    int a = str.length();
    stack<char> S;
    char x, y;
    for (int i=0; i<a; i++){
        x = str[i];
        if (x == '(' || x == '[' || x == '{'){
            S.push(x);
        }
        else {
            if (S.empty()) return 0; // Them dong nay
            if (x == ')') {
                if (S.top() == '('){
                    S.pop();
                }
                else return 0;
            }
            else if (x == ']') {
                if (S.top() == '['){
                    S.pop();
                }
                else return 0;
            }
            else if (x == '}') {
                if (S.top() == '{'){
                    S.pop();
                }
                else return 0;
            }
        }
    }

    return S.empty(); // thay bang dong nay de tra ve 1 neu stack rong
}

int main(){
    int n;
    string str;

    cin >> n;
    for(int i=0; i<n; i++){
        cin >> str;
        cout << par(str) << endl;
    }

    return 0;
}

/*Bai 5.3 - Tuan 40
Pham Duc Manh - 20235155 - 750828 - 20242 */