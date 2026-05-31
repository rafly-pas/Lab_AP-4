#include <iostream>
using namespace std;

// int tambahBiasa(int par1, int par2){
//     par1 += par2;
//     return par1;
// }

// int tambahPointer(int *par1, int *par2){
//     *par1 += *par2;
//     return *par1;
// }

int main() {
    system("cls");
    // isi pointer bukan int, string dsb. tapi alamat memori(pointer)
    /*   & = progress off untuk memanggil alamat memori
         * = progress off untuk memanggil isi dari alamat memori */
    // tipe data yang menunjuk dan ditunjuk harus sama

    // int var = 10;
    // int *ptr;

    // ptr = &var;

    // cout << "ALAMAT dari VARIABEL var                    --> " << &var << endl;
    // cout << "ALAMAT YANG DITUNJUK oleh pointer           --> " << ptr  << endl;
    // cout << "ISI dari ALAMAT YANG DITUNJUK oleh pointer  --> " << *ptr << endl;

    // // case di mana pointer not exactly "menunjuk" sebuah variabel, melainkan menunjuk sebuah nilai(array)
    // char *ptr;
    // ptr = "jakarta"; // ini array of char, jadi ketika dipanggil isi alamatnya akan dioutputkan huruf awal dari isi array yaitu J

    // cout << ptr  << endl;
    // cout << *ptr << endl;

    // char *ptr;
    // *ptr = 'b';
    // cout << ptr;

    /* ini adalah contoh penggunaan pointer yang salah
    pointer to undefinded behavior */
    // int *ptr;
    // *ptr = 10;

    // cout << ptr;
    // cout << *ptr;
    // cout << "hai";

    // // Operasi logika pada var pointer
    // int a = 100, b = 200;
    // int *pa, *pb;

    // pa = &a;
    // pb = &b;

    // cout << pa << endl;
    // cout << pb << endl;

    // if (pa > pb) {
    //     cout << "alamat pa > pb" << endl;
    // } else if (pa < pb) {
    //     cout << "alamat pa < pb" << endl;
    // } else {
    //     cout << "alamat pa = pb" << endl;
    // }

    // if (*pa > *pb) {
    //     cout << "isi pa > pb" << endl;
    // } else if (*pa < *pb) {
    //     cout << "isi pa < pb" << endl;
    // } else {
    //     cout << "isi pa = pb" << endl;
    // }

    // // Pointer to array
    // int arr[] = {10, 20, 30, 40, 50, 60};
    // int *ptr1;

    // // ptr1 = arr; // kalau pada array gk perlu pakai & karena nama array sudah merepresentasikan alamat awal array
    // // it will automatically point to the first elment in array
    // cout << "Alamat yang ditunjuk pointer              : " << ptr1      << endl;
    // cout << "Alamat yang ditunjuk array index 0        : " << &arr[0]   << endl;
    // cout << "Alamat yang ditunjuk array index 1        : " << &arr[1]   << endl;
    // cout << "Isi dari alamat yang ditunjuk pointer     : " << *ptr1     << endl;
    // cout << "Isi dari alamat yang ditunjuk pointer + 1 : " << *(ptr1+1) << endl;

    // // Pointer in array to char
    // char arr1[]= "indonesia";
    // char *ptr2;

    // ptr2 = arr1;
    // // it will automatically point to the first elment in array
    // cout << "Alamat yang ditunjuk pointer              : " << ptr2      << endl;
    // cout << "Alamat yang ditunjuk array index 0        : " << &arr1[0]  << endl;
    // cout << "Alamat yang ditunjuk array index 1        : " << &arr1[1]  << endl;
    // cout << "Isi dari alamat yang ditunjuk pointer     : " << *ptr2     << endl;
    // cout << "Isi dari alamat yang ditunjuk pointer + 1 : " << *(ptr2+1) << endl;

    // // Pointer to pointer
    // string var = "JOKO";
    // string *ptr1, **ptr_2;

    // ptr = &var;
    // ptr_2 = &ptr; // ini ada error dikit (janlup diperbaiki)

    // cout << "NILAI var                    : " << var << endl;
    // cout << "Nilai Pointer 1 (no bintang) : " << ptr << endl;
    // cout << "Nilai Pointer 1 (1 bintang)  : " << *ptr << endl;
    // cout << "Nilai Pointer 2 (0 bintang)  : " << ptr_2 << endl;
    // cout << "Nilai Pointer 2 (1 bintang)  : " << *ptr_2 << endl;
    // cout << "Nilai Pointer 2 (2 bintang)  : " << **ptr_2 << endl;

    // // Pointer as parameter
    // int a = 10, b = 5;
    // cout << "Hasil dari fungsi biasa       : " << tambahBiasa(a, b) << endl;
    // cout << "Nilai A setelah penjumlahan --> " << a << endl << endl;
    // cout << "Hasil dari fungsi pointer     : " << tambahPointer(&a, &b) << endl;
    // cout << "Nilai A setelah penjumlahan --> " << a << endl;

    // // Dynamic pointer
    // int *ptr = new int;
    // *ptr = 30;

    // delete ptr; // // dellocation
    // cout << "Isi variabel ptr: " << *ptr << " dan alamat variabel ptr: " << &ptr << endl;
    // cout << "Isi variabel ptr: " << *ptr << " dan alamat variabel ptr: " << &ptr << endl;

    return 0;
}