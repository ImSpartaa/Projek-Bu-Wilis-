#include <iostream>

using namespace std;

void balik_kata(char kalimat[]) {
    int panjang = 0;
    
    while (kalimat[panjang] != '\0') {
        panjang++;
    }

    int akhirKata = panjang;

    cout << "hasil   = ";

    for (int i = panjang - 1; i >= 0; i--) {
        if (kalimat[i] == ' ') {
            for (int j = i + 1; j < akhirKata; j++) {
                cout << kalimat[j];
            }
            cout << " ";
            akhirKata = i;
        }
    }

    for (int j = 0; j < akhirKata; j++) {
        cout << kalimat[j];
    }
}

int main() {
    char inputKalimat[100]; 

    cout << "kalimat = ";
    cin.getline(inputKalimat, 100); 

    balik_kata(inputKalimat);

    return 0;
}


