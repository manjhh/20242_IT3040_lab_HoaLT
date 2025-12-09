/* Bai 2.12 - Tuan 34 
Pham Duc Manh - 20235155 - 750828 - 20242 */ 

/* Bai 2.12:    Hôm nay, cô giáo giao cho An một câu hỏi hóc búa. Cô cho một danh sách với mỗi phần tử có
            dạng <key, value> và yêu cầu An sắp xếp danh sách đó giảm dần theo giá trị value. Nếu 2 phần
            tử có value giống nhau thì sắp xếp giảm dần theo key.
            Hãy viết một chương trình sử dụng hàm nặc danh để giúp An làm bài tập.
            Input: Danh sách đầu vào. Mỗi dòng ghi một cặp giá trị key, value cách nhau bởi dấu cách
            (|key| ≤109≤109, |value| ≤109≤109).
            Output: In danh sách đã được sắp xếp theo yêu cầu. Mỗi dòng ghi một cặp giá trị key, value
            cách nhau bởi dấu cách. */

#include <iostream>     
#include <vector>       
#include <algorithm>    
using namespace std;

int main() {
    vector<pair<int, int>> list_55; // Danh sach cac cap <key, value>
    int key_55, value_55;
    
    // Doc danh sach tu dau vao cho den khi het
    while (cin >> key_55 >> value_55) {
        list_55.push_back({key_55, value_55});
    }
    
    cout << "Pham Duc Manh - 20235155" << endl;
    
    /****************************
    # Pham Duc Manh - 20235155 #
    ****************************/    

    // Sap xep giam dan theo value, neu bang nhau thi giam dan theo key
    sort(list_55.begin(), list_55.end(), [](const pair<int, int>& a_55, const pair<int, int>& b_55) {  // Su dung lambda function 
        if (a_55.second != b_55.second) return a_55.second > b_55.second;
        return a_55.first > b_55.first;
    });

    // In danh sach sau khi sap xep
    for (const auto& pair_55 : list_55) {
        cout << pair_55.first << " " << pair_55.second << endl;
    }
	return 0; 
}

/* Bai 2.12 - Tuan 34 
Pham Duc Manh - 20235155 - 750828 - 20242 */ 
