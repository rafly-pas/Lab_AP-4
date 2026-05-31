#include <iostream>
using namespace std;
// class public = global, local
// setiap bikin class jangan lupa bagian end nya pakai semicolon(;)
class ContohAkses {
    //int n; //private
    private:
        int privateVar;

    protected:
        int protectedVar;

    public:
        int publicVar;

    // Constructor
    ContohAkses() {
        privateVar = 1;
        protectedVar = 2;
        publicVar = 3;
    }

    // Constructor berparameter
    // ContohAkses(int x) {
    //     privateVar = x;
    //     protectedVar = 2;
    //     publicVar = 3;
    // }

    void tampilkanSemua() {
        cout << "Akses dari dalam class : " << endl;
        cout << privateVar << endl;
        cout << protectedVar << endl;
        cout << publicVar << endl;
    }

};

int main() {
    system("cls");
    ContohAkses obj(1);
    obj.tampilkanSemua();

    // cout << "Akses dari luar class : " << endl;
    // cout << obj.publicVar << endl;
    // cout << obj.protectedVar << endl;
    // cout << obj.privateVar << endl;

    // Turunan tur
    tur.aksesProtected();
    system("pause");
}