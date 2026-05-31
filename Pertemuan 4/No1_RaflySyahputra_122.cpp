#include <iostream>
#include <cctype>
using namespace std;

int main() {
    system("cls");
    string kalimat;

    cout << "Masukkan kalimat: "; getline(cin, kalimat);

    for (int i = 0; i < kalimat.length(); i++) {
        kalimat[i] = toupper(kalimat[i]);
    }
    cout << endl;
    cout << "Hasil: " << kalimat;
}