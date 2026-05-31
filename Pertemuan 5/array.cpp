#include <iostream>
#include <string>
#include <array>
using namespace std;

int main() {
    system("cls");
    
    // array kosong array[]
    // string nama[5];

    // nama[0] = "Alya";
    // nama[1] = "Rizky";
    // nama[2] = "Rifki";
    // nama[3] = "Fatih";
    // nama[4] = "Dhafa";
    
    // for (int i = 0; i <= 5; i++) {
    //     cout << "Nama dari indeks ke- " << i << ": " << nama[i] << endl;
    // }

    // cout << "Masukkan 5 nama: \n";
    // for(int i = 0; i <= 4; i++){
    //     cout << "Nama ke-" << i + 1 << ": "; cin >> nama[i] << endl;
    // }    
    // for (int i = 0; i <= 4; i++) {
    //     cout << "Nama dari indeks ke- " << i << ": " << nama[i] << endl;
    // }

    // Array langsung isi
    // string nama[5] = {"Alya", "Rizky", "Rifki", "Fatih", "Dhafa"};
    // string nama[] = {"Alya", "Rizky", "Rifki", "Fatih", "Dhafa"};
    
    // // Accending elemen in array
    // cout << "Accending\n";
    // for(int i = 0; i < 7; i++){
    //     cout << "Nama ke-" << i + 1 << ": "; cin >> nama[i] << endl; 
    // }

    // // Decending 
    // cout << "\nDecending\n";
    // for(int i = 6; i >= 0; i--){
    //     cout << "Nama ke-" << i + 1 << ": "; cin >> nama[i] << endl; 
    // }

    // Multidimensional array
    // int matrix[2][3] = {{1,2,3}, {4,5,6}};
    // cout << "Matriks 2x3: \n";
    // for (int i = 0; i < 2; i++) {
    //     for (int j = 0; j < 3; j++){
    //         cout << matrix[i][j] << " ";
    //     }
    //     cout << endl;
    // }

    // int matrix[3][3] = {{1,2,3}, {4,5,6}, {7,8,9}};
    // cout << "Matriks 3x3: \n";
    // for (int i = 0; i < 3; i++) {
    //     for (int j = 0; j < 3; j++){
    //         cout << matrix[i][j] << "\t";
    //     }
    //     cout << endl;
    // }

    // String of array
    string  nama1 = "Azriel";
    // cout << nama1[0] << endl;
    // cout << nama1[2] << endl;
    // cout << nama1[5] << endl;

    // for(int i = 0; i < nama1.length(); i++) {
    //     cout << nama1[i] << endl;
    // }

    string s1 = "Hello", s2 = "World";
    s1 = s2;
    cout << s1 << endl;

    cout << s1 + s2 << endl;

    cout << (s1+s2).length() << endl;

    cout << s1.substr(2, 4) << endl;
    cout << (s1+s2).substr(5, 3) << endl;

    // Operator sizeof()
    short angka = 10;
    cout << "Ukuran integer: " << sizeof(angka) << " bytes" << endl;

    
}