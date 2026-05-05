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