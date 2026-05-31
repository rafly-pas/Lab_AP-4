#include <iostream>
using namespace std;

int main() {
    system("cls");
    int x;

    // IF ELSE
    cout << "Masukkan nilai: "; cin >> x;
    // if (x > 75) {
    //     cout << "Anda lulus!\n";
    // } else {
    //     cout << "Anda tidak lulus!\n";
    // }

    // IF ELSE IF ELSE
    // string lampu;
    // cout << "Kondisi: "; getline(cin, lampu);

    // if (lampu == "Hijau") {
    //     cout << "Silahkan jalan\n";
    // } else if (lampu == "Kuning") {
    //     cout << "Berhati-hati\n";
    // } else if (lampu == "Merah") {
    //     cout << "Berhenti\n";
    // } else {
    //     cout << "Invalid";
    //     return 0;
    // }

    // NESTED IF
    // if (x > 75) {
    //     cout << "Anda lulus\n";
    //     if (x ==  100) {
    //         cout << "Nilai Anda semupurna\n";
    //     }
    // } else {
    //     cout << "Anda tidak lulus\n";
    // }

    // SWITCH CASE
    // cout << "Masukkan angka: "; cin >> x;
    // switch (x) {
    //     case 1:
    //         cout << "Senin\n";
    //         break;
    //     case 2:
    //         cout << "Selasa\n";
    //         break;
    //     case 3:
    //         cout << "Rabu\n";
    //         break;
    //     case 4:
    //         cout << "Kamis\n";
    //         break;
    //     case 5:
    //         cout << "Jumat\n";
    //         break;
    //     default:
    //         cout << "Libur\n";
    //         break;
    // }

    //SWITCH RANGE
    // cout << "Masukkan nilai: "; cin >> x;
    // switch (x) {
    //     case 85 ... 100: cout << "A\n"; break;
    //     case 80 ... 84: cout << "B\n"; break;
    //     case 70 ... 79: cout << "C\n"; break;
    //     case 20 ... 69: cout << "D\n"; break;
    //     case 0 ... 19: cout << "E\n"; break;
    //     default: cout << "Invalid\n"; break;
    // }

    // TERNARY OPERATOR
    string cek = (x % 2 == 0) ? "Genap" : "Ganjil";
    cout << x << " Itu adalah bilangan " << cek << endl;

}