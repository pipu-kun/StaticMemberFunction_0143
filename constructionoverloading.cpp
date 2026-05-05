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
    
    Mahasiswa m2(12345);
    Mahasiswa m3("Pascal");
    Mahasiswa m4(67890, "Andi");

    
    cout << "Mahasiswa 2: " ; m2.display();
    cout << "Mahasiswa 3: " ; m3.display();
    cout << "Mahasiswa 4: " ; m4.display();

    return 0;
}