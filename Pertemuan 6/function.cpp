#include <iostream>
#include <stdio.h>
using namespace std;

// FUNGSI TANPA NILAI BALIK
/* void sapa (string nama) {
    cout << "Halo, apa kabar " << nama << "! Selamat belajar Cpp\n";
}

int main() {
    system("cls");
    string namapengguna = "rafly";
    sapa(namapengguna);
    return 0;
} */

void pesan() {
    cout << "==== Welcome Genii O'Four ====\n";
}

// fungsi dengan nilai balik
int tambah (int a, int b) { 
    return a + b;
}

int kali (int a, int b) {
    return a * b;
}

// fungsi  overload (fungsi nya sama tapi tipe fungsi atau diparameter ada yang berbeda)
int kali (int a, int b, int c) {
    return a * b * c;
}

float kali (float a, float b) {
    return a * b;
}

// fungsi rekursif
long faktorial (int x) {
    if (x == 0 || x == 1) {
        return 1;
    } else {
        return x * faktorial(x - 1);
    }
}

int main() {
    system("cls");
    int x = 7, y = 3, z = 2;
    pesan();
    int hasiltambah = tambah(x, y); // untuk nilai balikan panggil tipe data karena diatas tidak menyimpan nilai pada return
    cout << "Hasil tambah = " << hasiltambah << endl;
    
    int hasilkali = kali(x, y);
    cout << "Hasil kali = " << hasilkali << endl;
    
    int hasilkali3 = kali(x, y, z);
    cout << "Hasil kali 3 = " << hasilkali3 << endl;

    float hasilkalifloat = kali(2.5f, 3.1f);
    cout << "Hasil kali float = " << hasilkalifloat << endl;

    // fungsi rekursif
    cout << "Faktorial x = " << faktorial(x) << endl;

    
}