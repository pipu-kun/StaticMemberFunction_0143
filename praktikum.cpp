#include <iostream>
#include <string>
using namespace std;

class kendaraan{
    private:
        int id;
        string nama;

    public:
        kendaraan();
        kendaraan(int id);
        kendaraan(string nama);
        kendaraan(int id, string nama);
        void display();
};

kendaraan::kendaraan(){
}

kendaraan::kendaraan(int id){
    this->id = id;
}

kendaraan::kendaraan(string nama){
    this->nama = nama;
}

kendaraan::kendaraan(int id, string nama){
    this->id = id;
    this->nama = nama;
}

int main(){
    
    kendaraan k1(1);
    kendaraan k2("Mobil");
    kendaraan k3(2, "Motor");

    cout << "Kendaraan 1: ";
    k1.display();
    cout << "Kendaraan 2: ";
    k2.display();
    cout << "Kendaraan 3: ";
    k3.display();

    return 0;
}