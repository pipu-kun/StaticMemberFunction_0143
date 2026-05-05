#include <iostream>
using namespace std;

class Angka{
    private:
        int *arr;
        int panjang;
    public:
        Angka(int); //constructor
        ~Angka(); //destructor  
        void cekData();
        void isiData();
};

Angka::Angka(int i){
    panjang = i;
    arr = new int[i];
    isiData();
}

Angka::~Angka(){
    cout << endl;
    cekData();
    delete[] arr;
    cout << "Data berhasil dihapus" << endl;
}

void Angka::cekData(){
    for (int i =1; i <= panjang; i++){
        cout << i << "=" << arr[i] << endl;
    }
}

void Angka::isiData(){
    for (int i = 1; i <= panjang; i++){
        cout << i << " = ";
        cin >> arr[i];
    }

    cout << endl;
}

int main(){
    Angka belajarcpp(3);
    Angka *ptrbelajarcpp = new Angka(5);
    delete ptrbelajarcpp;
}