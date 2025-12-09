/*Bai 4.1 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 4.1. Đảo ngược một danh sách liên kết đơn
            Hãy hoàn thiện các hàm thao tác trên một danh sách liên kết:
            • Thêm một phần tử vào đầu danh sách liên kết
            • In danh sách
            • Đảo ngược danh sách liên kết (yêu cầu độ phức tạp thời gian O(N) và chi phí bộ nhớ
            dùng thêm O(1)) */

#include <iostream>
using namespace std;
struct Node {
    int data_55;
    Node* next_55;
    Node(int data_55) {
        this->data_55 = data_55;
        next_55 = NULL;
    }
};

// push a new element to the beginning of the list
Node* prepend(Node* head, int data_55) {
    /*****************
     # Pham Duc Manh - 20235155 #
    *****************/

    Node* newNode_55 = new Node(data_55);
    newNode_55->next_55 = head;
    return newNode_55;
}

// print the list content on a line
void print(Node* head_55) {
    /*****************
     # Pham Duc Manh - 20235155 #
    *****************/

    while (head_55){
        cout << head_55->data_55 << " ";
        head_55 = head_55->next_55;
    }

    cout << endl;
}

// return the new head of the reversed list
Node* reverse(Node* head) {
    /*****************
     # Pham Duc Manh - 20235155 #
    *****************/

    Node* prev = NULL;
    Node* next = NULL;

    while (head){
        next = head->next_55;
        head->next_55 = prev;
        prev = head;
        head = next;
    }

    return prev;
}

int main() {
    int n, u;
    cin >> n;
    Node* head = NULL;
    
    for (int i = 0; i < n; ++i){
        cin >> u;
        head = prepend(head, u);
    }

    cout << "Original list: ";
    print(head);
    head = reverse(head);

    cout << "Reversed list: ";
    print(head);
    return 0;
}

/*Bai 4.1 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */