#include <iostream>
#define pi 3.14

using namespace std;

int main() {
    system("cls");
    float r, luas_permukaan, volume;

    cout << "Masukkan jari-jari: "; 
    cin >> r;

    luas_permukaan = 4*pi*r*r;
    volume = (4.0/3.0)*pi*r*r*r;

    cout << "\nLuas permukaan bola: " << luas_permukaan;
    cout << "\nVolume bola: " << volume;

}