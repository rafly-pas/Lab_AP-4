#include <stdio.h> // fungsi header

int main() { // fungsi program utama
    char nama[35], nip[25], jabatan[25], departemen[25]; // deklarasi variabel untuk  data diri mahasiswa
    int umur; // deklarasi variabel untuk data diri mahasiswa
    float gaji; // deklarasi variabel untuk data diri mahasiswa

    printf("Nama Anda: "); // output untuk meminta input nama
    scanf("%[^\n]", nama); // untuk input nama yang menggunakan spasi, tidak menggunakan spasi sebelum %[^\n] karena tipe data string
    printf("Nip Anda: "); // output untuk meminta input nip
    scanf("%s", nip); // untuk input nip
    printf("Umur Anda: "); // output untuk meminta input umur
    scanf("%d", &umur); // untuk input umur
    printf("Departemen Anda: "); // output untuk meminta input departemen
    scanf(" %[^\n]", departemen); // untuk input departemen yang menggunakan spasi, menambahkan spasi sebelum %[^\n] untuk membersihkan line baru pada input sebelum nya
    printf("Jabatan Anda: "); // output untuk meminta input jabatan
    scanf(" %[^\n]", jabatan); // untuk input jabatan yang menggunakan spasi, menambahkan spasi sebelum %[^\n] untuk membersihkan line baru pada input sebelum nya
    printf("Gaji Anda: "); // output untuk meminta input gaji
    scanf("%f", &gaji); // untuk input gaji

    printf("\nBerikut adalah data diri Anda: \n"); // output menampilkan data diri
    printf("Nama: %s\n", nama); // menampilkan nama
    printf("Nip: %s\n", nip); // menampilkan nip
    printf("Umur: %d\n", umur); // menampilkan umur
    printf("Departemen: %s\n", departemen); // menampilkan departemen
    printf("Jabatan: %s\n", jabatan); // menampilkan jabatan
    printf("Gaji: %.2f\n", gaji); // menampilkan gaji, 2f untuk menampilkan 2 angka dibelakang koma
    
    return 0; // mengembalikan nilai 0 untuk menandakan program berhasil
} // penutup program utama