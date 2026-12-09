/*
Soal:
Baca N(1-50), lalu N baris yang masing-masing berisi nama (tanpa spasi, maksimal 20 karakter) dan nilai bulat (0-100).
Simpan semua data dalam array of struct. Buat fungsi yang menerima pointer ke array dalam jumlah data; gunakan pointer
tersebut untuk menelusuri array dan menulis setiap nama serta nilai ke file hasi.txt. Tutup file, buka kembali hasil.txt,
lalu tampilkan seluruh isinya ke layar, satu data per baris. Gunakan typedef, struct, array of struct, fungsi, pointer
dengan dereferencing, serta iostream, fstream, dan string. Tidak perlu menghitung rata-rata atau status kelulusan.

Tulis program C++ lengkap. Gunakan scope variabel yang tepat. Jangan cetak prompt input. Nilai: algoritma dan konsep 13, 
pengujian output parsial 10, clean code 2. 

Contoh Input:
3
Ani 80
Budi 60
Cici 90

COntoh Output:
Ani 80
Budi 60
Cici 90
*/
#include <iostream>
#include <fstream>
using namespace std;
typedef string Nama;
typedef int Nilai;
// Konstanta global (jika diperlukan)
// Tipe data buatan (jika diperlukan)
struct orang {
    Nama nama;
    Nilai nilai;
};
typedef orang Orang;
// Prototipe fungsi (jika diperlukan)
void tulisData(Orang*data, int jumlah);

int main() {
    // Variabel lokal
    int N;
    Orang x[50];
    // Input
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> x[i].nama >> x[i].nilai;
    }

    // Proses
    tulisData(x, N);
    // Output
    return 0;
}

// Definisi fungsi
void tulisData(Orang* data, int jumlah) {
    ofstream file("hasil.txt");
    for(int i = 0; i < jumlah; i++) {
        file << (*(data + i)).nama << " " << (*(data + i)).nilai << '\n'; 
    }
    file.close();
    ifstream fileRead("hasil.txt");
    string line;
    while(getline(fileRead, line)) {
        cout << line << '\n';
    }
    fileRead.close();
}
