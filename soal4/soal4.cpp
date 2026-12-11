/*
Soal:
Baca N (1-100), N baris NPM unik (integer 1 - 999999999) dan tiga nilai integer 0-100, lalu NPM pencarian.
Hitung total tiga nilai. Urutkan total menurun, jika sama NPM menaik. Cetak N baris NPM total, lalu FOUND NPM
total atau NOT FOUND. Wajib array 2D, fungsi, sorting manual dan sequential search; hanya iostream.
Tulis program C++ lengkap. Gunakan scope variabel yang tepat. Jangan cetak prompt input.
Nilai: algoritma dan konsep 13, pengujian output parsial 10, clean code 2.

Contoh input:
3
101 80 70 90
102 90 90 90
103 60 70 80
101

Contoh output:
102 270
101 240
103 210
FOUND 101 240
*/
#include <iostream>
using namespace std;

// Konstanta global (jika diperlukan)
// Tipe data buatan (jika diperlukan)
// Prototipe fungsi (jika diperlukan)
void total(int N, int data[][5]);
void sorting(int N, int data[][5]);
bool search(int N, int cari, int data[][5]);

int main() {
    // Variabel lokal
    int N, NPM, cari; // Deklarasi variabel N, NPM, dan cari

    // Input
    cin >> N;
    int data[N][5]; // 0: NPM, 1: nilai1, 2: nilai2, 3: nilai3, 4: total
    for(int i = 0; i < N; i++) {
        cin >> data[i][0] >> data[i][1] >> data[i][2] >> data[i][3]; // Input NPM dan tiga nilai
    }
    cin >> cari; // Input NPM yang dicari
    // Proses
    total(N, data); // Hitung total tiga nilai
    sorting(N, data); // Urutkan total menurun, jika sama NPM menaik
    bool found = search(N, cari, data); // Cari NPM yang dicari
    // Output
    for(int i = 0; i < N; i++) {
        cout << data[i][0] << " " << data[i][4] << endl; // Output NPM dan total
    }
    if(found) { // Jika NPM ditemukan
        for(int i = 0; i < N; i++) { // Cari NPM yang dicari
            if(data[i][0] == cari) { // Jika NPM ditemukan
                cout << "FOUND " << data[i][0] << " " << data[i][4] << endl; // Output FOUND NPM total sesuai dengan indeksnya
                break;
            }
        }
    } else {
        cout << "NOT FOUND" << endl; // Jika NPM tidak ditemukan output NOT FOUND
    }
    return 0;
}

// Definisi fungsi
// Fungsi total
void total(int N, int data[][5]) {
    for(int i = 0; i < N; i++) {
        data[i][4] = data[i][1] + data[i][2] + data[i][3]; // Hitung total tiga nilai dan simpan di indeks ke-4
    }    
}
// Fungsi sorting
void sorting(int N, int data[][5]) {
    for(int i = 0; i < N; i++) { // Telusuri setiap baris data
        for(int j = i + 1; j < N; j++) { // Telusuri setiap baris data setelah baris i (j)
            if(data[i][4] < data[j][4]) {
                int temp; // Jika total baris i lebih kecil dari total baris j, tukar NPM baris i dan baris j
                temp = data[i][0];
                data[i][0] = data[j][0];
                data[j][0] = temp;
                temp = data[i][4]; // Tukar total baris i dan baris j
                data[i][4] = data[j][4];
                data[j][4] = temp;
            } else if(data[i][4] == data[j][4]) { // Jika total baris i sama dengan total baris j, urutkan NPM menaik
                if(data[i][0] > data[j][0]) { // Cek total baris i dan baris j (ascending)
                    int temp; // Jika NPM baris i lebih besar dari NPM baris j, tukar NPM baris i dan baris j
                    temp = data[i][0];
                    data[i][0] = data[j][0];
                    data[j][0] = temp;
                    temp = data[i][4]; // Tukar total baris i dan baris j
                    data[i][4] = data[j][4];
                    data[j][4] = temp;
                }
            }
        }
    }
}
// Fungsi searching
bool search(int N, int cari, int data[][5]) {
    for(int i = 0; i < N; i++) { // Telusuri setiap baris data
        if(data[i][0] == cari) { // Jika NPM baris i sama dengan NPM yang dicari, return true
            return true;
        }
    }
    return false;
}