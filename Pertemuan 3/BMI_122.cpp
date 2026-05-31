#include <iostream>
using namespace std;

int main() {
    system("cls");
    float beratbadan, tinggibadan, BMI;
    cout << "======Program bahasa CPP======\n";
    cout << "Masukkan berat badan Anda(kg): "; cin >> beratbadan;
    cout << "Masukkan tinggi badan Anda(m): "; cin >> tinggibadan;

    BMI = beratbadan / (tinggibadan * tinggibadan);

    cout << "\nBMI Anda adalah: "; cout << BMI;

    if (BMI < 18.5) {
        cout << "\nBerat badan kurang";
    } else if (BMI >= 18.5 && BMI <25) {
        cout << "\nBerat badan normal";
    } else if (BMI >= 25 && BMI < 30) {
        cout << "\nBerat badan berlebih";
    } else {
        cout << "\nObesitas";
    }

}