#include <iostream>
#include <string>
using namespace std;

class Mahasiswa{
    private:
        static int nim;
    public:
        int id;
        string nama;
        void swrtID();
        void printAll();

        static void setNIm(int pnim){
            nim = pnim;
        }

        static int getNim(){
            return nim;
        }
};