#include <iostream> 
using namespace std;

int main () {
    for (int baris = 1; baris <= 3; baris++) {
        for (int kolom = 1; kolom <= 3; kolom++) {
            cout << "* ";
        }
        cout << endl; // pindah baris
    }
}