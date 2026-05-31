#include <iostream> // fungsi header
#include <conio.h> // fungsi untuk getch(), getche(), putchar()

using namespace std; // fungsi mempermudah penulisan code

int main() { // fungsi program utama

    system("cls"); // membersihkan layar sebelum menampilkan output
    string nama, nip, jabatan, departemen; // deklarasi variabel untuk data diri mahasiswa
    int umur, gaji; // deklarasi variabel untuk data diri mahasiswa
    
    cout<<"Nama Anda: "; // cout untuk meminta input nama
    getline(cin, nama); // getline() sebagai input nama yang menggunakan spasi
    cout<<"NIP Anda: "; // cout untuk meminta input nip
    cin>>nip; // cin sebagai input nip
    cout<<"Umur Anda: "; // cout untuk meminta input umur
    cin>>umur; // cin sebagai input umur
    cin.ignore(); // untuk membersihkan line baru setelah input umur agar input berikutnya tidak terlewat
    cout<<"Departemen Anda: "; // cout untuk meminta input departemen
    getline(cin, departemen); // getline() sebagai input departemen yang menggunakan spasi
    cout<<"Jabatan Anda: "; // cout untuk meminta input jabatan
    getline(cin, jabatan); // getline() sebagai input jabatan yang menggunakan spasi
    cout<<"Gaji Anda: "; // cout untuk meminta input gaji
    cin>>gaji; // cin sebagai input gaji

    cout<<"\nBerikut adalah data diri Anda:\n"; // menampilkan data diri mahasiswa pada line baru
    cout<<"Nama: "<<nama<<endl; // menampilkan nama mahasiwa
    cout<<"NIP: "<<nip<<endl; // menampilkan nip mahasiswa
    cout<<"Umur: "<<umur<<endl; // menampillkan umur mahasiswa
    cout<<"Departemen: "<<departemen<<endl; // menampilkan departemen mahasiswa
    cout<<"Jabatan: "<<jabatan<<endl; // menampilkan jabatan mahasiswa
    cout<<"Gaji: "<<gaji<<endl; // menampilkan gaji mahasiswa
    getch(); // menunggu input dari user sebelum menutup program
} // penutup program utama