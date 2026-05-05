#include <iostream>
#include <string>
using namespace std;

class Mahasiswa{
    private:
        int nim;
        string nama;
    public:
        Mahasiswa();
        Mahasiswa(int);
        Mahasiswa(string);
        Mahasiswa(int nim, string nama);
        void display();
};

Mahasiswa::Mahasiswa(){}

Mahasiswa::Mahasiswa(int nim){
    this->nim = nim;
}

Mahasiswa::Mahasiswa(string nama){
    this->nama = nama;
}

Mahasiswa::Mahasiswa(int nim, string nama){
    this->nim = nim;
    this->nama = nama;
}

int main(){
    
    Mahasiswa m1(12345);
    Mahasiswa m2("Pascal");
    Mahasiswa m3(67890, "Andi");

    
    cout << "Mahasiswa 1: " ; m1.display();
    cout << "Mahasiswa 2: " ; m2.display();
    cout << "Mahasiswa 3: " ; m3.display();

    return 0;
}