#include <iostream>
using namespace std;

int main() {
    system("cls");
    int var = 42;        // variabel biasa
    int *ptr;            // deklarasi pointer ke int

    ptr = &var;          // pointer menyimpan alamat var

    cout << "Nilai var          : " << var << endl;
    cout << "Alamat var         : " << &var << endl;
    cout << "Isi pointer (alamat): " << ptr << endl;
    cout << "Dereferensi pointer : " << *ptr << endl;

    return 0;
}