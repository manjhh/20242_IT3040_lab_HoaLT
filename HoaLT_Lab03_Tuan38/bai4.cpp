/* Bai 4.4 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 4.4. Thao tác với vector
            Cho hai vector, hãy xóa hết các phần tử chẵn, sắp xếp giảm dần các số trong cả 2 vector và trộn
            lại thành một vector cũng được sắp xếp giảm dần. */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void print_vector(const vector<int> &a_55) {
    for (int v_55 : a_55) cout << v_55 << ' ';
    cout << endl;
}

// xoa phan tu chan
void delete_even(vector<int> &a_55) {
    /*****************
     # Pham Duc Manh - 20235155 #
    *****************/

    a_55.erase(
        remove_if(a_55.begin(), a_55.end(), [](int x_55) { return x_55 % 2 == 0; }), a_55.end()
    ); 
}

// sap xep giam dan
void sort_decrease(vector<int> &a_55) {
    /*****************
     # Pham Duc Manh - 20235155 #
    *****************/

    sort(a_55.rbegin(), a_55.rend());
}

// gop 2 vector
vector<int> merge_vectors(const vector<int> &a_55, const vector<int> &b_55) {
    /*****************
     # Pham Duc Manh - 20235155 #
    *****************/

    vector<int> c_55;
    merge(a_55.begin(), a_55.end(), b_55.begin(), b_55.end(), back_inserter(c_55), greater<int>());
    
    return c_55;
}
int main() {
    int m_55, n_55, u_55;
    std::vector<int> a_55, b_55;
    std::cin >> m_55 >> n_55;

    for(int i = 0; i < m_55; i++){
        std:: cin >> u_55;
        a_55.push_back(u_55);
    }
    for(int i = 0; i < n_55; i++){
        std:: cin >> u_55;
        b_55.push_back(u_55);
    }

    delete_even(a_55);
    cout << "Odd elements of a: ";
    print_vector(a_55);
    delete_even(b_55);
    cout << "Odd elements of b: ";
    print_vector(b_55);
    sort_decrease(a_55);
    cout << "Decreasingly sorted a: ";
    print_vector(a_55);
    sort_decrease(b_55);
    cout << "Decreasingly sorted b: ";
    print_vector(b_55);

    vector<int> c_55 = merge_vectors(a_55, b_55);
    cout << "Decreasingly sorted c: ";
    print_vector(c_55);

    return 0;
}

/* Bai 4.4 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */