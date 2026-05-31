#include <iostream>
using namespace std;

int main() {
    system("cls");
    string kata;
    cout << "Masukkan kata/kalimat: "; getline(cin, kata);

    for (int i = 0; i < kata.length(); i++){
        for (int j = 0; j <= i; j++){
            cout << kata[j];
        }
    }
    cout << endl;
}