#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void nhapN(int &n) {
    do {
        cout << "Nhap so phan tu N: ";
        cin >> n;
        if (n <= 0) {
            cout << "N phai > 0. Vui long nhap lai!\n";
        }
    } while (n <= 0);
}

void taoMang(int a[], int n) {
    srand(time(0));
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 100; // s? ng?u nhiên t? 0 - 99
    }
    cout << "Da tao mang ngau nhien!\n";
}

void xuatMang(int a[], int n) {
    cout << "Mang hien tai:\n";
    for (int i = 0; i < n; i++) {
        cout << a[i] << "\t";
    }
    cout << endl;
}

int main() 
{
    int n = 0;
    int a[1000]; // m?ng t?i da 1000 ph?n t?
    int choice;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Nhap N\n";
        cout << "2. Tao mang ngau nhien\n";
        cout << "3. In mang\n";
        cout << "0. Thoat\n";
        cout << "================\n";
        cout << "Chon: ";
        cin >> choice;

        switch (choice) {
            case 1:
                nhapN(n);
                break;
            case 2:
                if (n == 0) {
                    cout << "Ban chua nhap N!\n";
                } else {
                    taoMang(a, n);
                }
                break;
            case 3:
                if (n == 0) {
                    cout << "Mang chua duoc tao!\n";
                } else {
                    xuatMang(a, n);
                }
                break;
            case 0:
                cout << "Thoat chuong trinh.\n";
                break;
            default:
                cout << "Lua chon khong hop le!\n";
        }

    } while (choice != 0);

    return 0;
}
