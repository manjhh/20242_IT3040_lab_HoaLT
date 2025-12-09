// Pham Duc Manh - 20235155

#include <stdio.h>
#include <iostream>

using namespace std;

struct NhanVien{
    string id_manhpd_5155;
    string hoTen_manhpd_5155;
    int namSinh_manhpd_5155;
    double heSoLuong_manhpd_5155;
    double luong_manhpd_5155;
    string chucDanh_manhpd_5155;
    int PCCD_manhpd_5155;
    double tongLuong_manhpd_5155;
    double congDoanPhi_manhpd_5155;
};

struct phongBan{
    string tenDonVi_manhpd_5155;
    string diaChi_manhpd_5155;
    int soNhanVien_manhpd_5155;
    int luongToiThieu_manhpd_5155;
    NhanVien nhanVien_manhpd_5155[100];
};

void xuatThongTinNhanVien(phongBan pb, int n) {
    cout << "Ten don vi: " << pb.tenDonVi_manhpd_5155 << endl;
    cout << "Dia chi: " << pb.diaChi_manhpd_5155 << endl;
    cout << "So nhan vien: " << pb.soNhanVien_manhpd_5155 << endl;
    cout << "Luong toi thieu: " << pb.luongToiThieu_manhpd_5155 << endl;

    // First, update each employee's salary and total salary
    for (int i = 0; i < n; i++) {
        pb.nhanVien_manhpd_5155[i].luong_manhpd_5155 = pb.nhanVien_manhpd_5155[i].heSoLuong_manhpd_5155 * pb.luongToiThieu_manhpd_5155;
        pb.nhanVien_manhpd_5155[i].tongLuong_manhpd_5155 = pb.nhanVien_manhpd_5155[i].luong_manhpd_5155 + pb.nhanVien_manhpd_5155[i].PCCD_manhpd_5155;
        pb.nhanVien_manhpd_5155[i].congDoanPhi_manhpd_5155 = pb.nhanVien_manhpd_5155[i].tongLuong_manhpd_5155 * 0.1;
    }

    int tongCongLuong_manhpd_5155 = 0;
    for (int i = 0; i < n; i++) {
        tongCongLuong_manhpd_5155 += pb.nhanVien_manhpd_5155[i].tongLuong_manhpd_5155;
    }
    int tongDoanPhi_manhpd_5155 = tongCongLuong_manhpd_5155 * 0.1;
    cout << "Tong cong luong: " << tongCongLuong_manhpd_5155 << endl;
    cout << "Tong doan phi: " << tongDoanPhi_manhpd_5155 << endl;
    cout << "-----------------------------\n";

    cout << "Danh sach nhan vien:\n";
    for (int i = 0; i < n; i++) {
        cout << "STT: " << i + 1 << endl;
        cout << "ID: " << pb.nhanVien_manhpd_5155[i].id_manhpd_5155 << endl;
        cout << "Ho ten: " << pb.nhanVien_manhpd_5155[i].hoTen_manhpd_5155 << endl;
        cout << "Chuc danh: " << pb.nhanVien_manhpd_5155[i].chucDanh_manhpd_5155 << endl;
        cout << "Nam sinh: " << pb.nhanVien_manhpd_5155[i].namSinh_manhpd_5155 << endl;
        cout << "PCCD: " << pb.nhanVien_manhpd_5155[i].PCCD_manhpd_5155 << endl;
        cout << "He so luong: " << pb.nhanVien_manhpd_5155[i].heSoLuong_manhpd_5155 << endl;
        cout << "Luong: " << pb.nhanVien_manhpd_5155[i].luong_manhpd_5155 << endl;
        cout << "Tong luong: " << pb.nhanVien_manhpd_5155[i].tongLuong_manhpd_5155 << endl;
        cout << "Cong doan phi: " << pb.nhanVien_manhpd_5155[i].congDoanPhi_manhpd_5155 << endl;
        cout << "-----------------------------\n";
    }
}

int main(){
    phongBan pb_manhpd_5155; 
    bool daNhap_manhpd_5155 = false;
    int choice_manhpd_5155;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Nhap du lieu\n";
        cout << "2. Xuat du lieu\n";
        cout << "3. Thoat chuong trinh\n";
        cout << "Chon chuc nang: ";
        cin >> choice_manhpd_5155;
        cin.ignore();
        cout << "-----------------------------\n";

        switch (choice_manhpd_5155) {
            case 1:
                cout << "Ten don vi: ";
                getline(cin, pb_manhpd_5155.tenDonVi_manhpd_5155);

                cout << "Dia chi: ";
                getline(cin, pb_manhpd_5155.diaChi_manhpd_5155);

                cout << "So nhan vien: ";
                cin >> pb_manhpd_5155.soNhanVien_manhpd_5155;

                cout << "Luong toi thieu: ";
                cin >> pb_manhpd_5155.luongToiThieu_manhpd_5155;
                cin.ignore();

                for (int i = 0; i < pb_manhpd_5155.soNhanVien_manhpd_5155; i++){
                    cout << "-----------------------------\n";
                    cout << "STT: " << i + 1 << endl;

                    cout << "Ma nhan vien: ";
                    cin >> pb_manhpd_5155.nhanVien_manhpd_5155[i].id_manhpd_5155;
                    cin.ignore();

                    cout << "Ho va ten: ";
                    getline(cin, pb_manhpd_5155.nhanVien_manhpd_5155[i].hoTen_manhpd_5155);

                    cout << "Nam sinh: ";
                    cin >> pb_manhpd_5155.nhanVien_manhpd_5155[i].namSinh_manhpd_5155;

                    cout << "He so luong: ";
                    cin >> pb_manhpd_5155.nhanVien_manhpd_5155[i].heSoLuong_manhpd_5155;
                    cin.ignore();

                    cout << "Chuc danh: ";
                    getline(cin, pb_manhpd_5155.nhanVien_manhpd_5155[i].chucDanh_manhpd_5155);

                    if (pb_manhpd_5155.nhanVien_manhpd_5155[i].chucDanh_manhpd_5155 == "GVCC") 
                        pb_manhpd_5155.nhanVien_manhpd_5155[i].PCCD_manhpd_5155 = 3000;
                    else if (pb_manhpd_5155.nhanVien_manhpd_5155[i].chucDanh_manhpd_5155 == "GVC")
                        pb_manhpd_5155.nhanVien_manhpd_5155[i].PCCD_manhpd_5155 = 2500;
                    else if (pb_manhpd_5155.nhanVien_manhpd_5155[i].chucDanh_manhpd_5155 == "GVTS")
                        pb_manhpd_5155.nhanVien_manhpd_5155[i].PCCD_manhpd_5155 = 2000;
                    else if (pb_manhpd_5155.nhanVien_manhpd_5155[i].chucDanh_manhpd_5155 == "CBKT")
                        pb_manhpd_5155.nhanVien_manhpd_5155[i].PCCD_manhpd_5155 = 1500;
                    else pb_manhpd_5155.nhanVien_manhpd_5155[i].PCCD_manhpd_5155 = 1000;
                }
                daNhap_manhpd_5155 = true;
                break;
            case 2:
                if (daNhap_manhpd_5155)
                    xuatThongTinNhanVien(pb_manhpd_5155, pb_manhpd_5155.soNhanVien_manhpd_5155);
                else
                    cout << "Ban chua nhap du lieu!\n";
                break;
            case 3:
                cout << "Thoat chuong trinh.\n";
                break;
            default:
                cout << "Lua chon khong hop le!\n";
        }
    } while (choice_manhpd_5155 != 3);

    return 0; 
}

// Pham Duc Manh - 20235155