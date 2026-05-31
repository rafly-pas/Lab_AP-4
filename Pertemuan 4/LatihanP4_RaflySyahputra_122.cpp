#include <iostream>
using namespace std;

int main() {
    system("cls");
    int n, angka = 1;
    cout << "Masukkan jumlah deret bilangan: "; cin >> n;

    for (int i = 1; i <= n; i++){
        cout << angka;
        if (i < n){
            cout << ", ";
        }
        if (i % 2 == 1){
            angka = angka + 7;
        } else {
            angka = angka * 2;
        }
    }
}