/*
Soal:
Baca N (1-50), lalu N bilangan 0-10000. Cetak bilangan prima sesuai urutan input (duplikat tetap dihitung), dipisah satu spasi; NONE jika tidak ada.
Baris kedua jumlah bilangan prima, baris ketiga jumlah nilainya. Wajib array 1D dan fungsi pemeriksaan prima rekursif; hanya iostream.
Tulis program C++ lengkap. Gunakan scope variabel yang tepat. Jangan cetak prompt input. Nilai: algoritma dan konsep 13, pengujian output parsial 10,
clean code 2.

Contoh Input:
6
4 7 11 8 13 9

Contoh Output:
7 11 13
3
31
*/
#include <iostream>
using namespace std;

// Konstanta global (jika diperlukan)
// Tipe data buatan (jika diperlukan)
// Prototipe fungsi (jika diperlukan)
/*
Bilangan prima itu bilangan bulat positif yang lebih besar dari 1 dan hanya memiliki dua faktor positif, yaitu 1 dan dirinya sendiri.
*/
bool cekPrima(int bilangan, int pembagi = 2);

int main() {
    // Variabel lokal
    int N, count = 0, total = 0;
    int arr[50];
    int arrprima[50];
    // Input
    cin >> N;
    for(int i = 0; i < N; i++) {
        cin >> arr[i];
        bool prima = cekPrima(arr[i]);
        if (prima == true) {
            arrprima[count] = arr[i];
            count++;
        } 
    }
    // Proses
    // Bagian proses saya gabung ke Output
    // Output
    if(count > 0) {
        for(int i = 0; i < count; i++) {
        cout << arrprima[i] << " ";
        total += arrprima[i];
        }
    } else {
        cout << "NONE";
        total = 0;
    }
    cout << '\n';
    cout << count << '\n';
    cout << total;


    return 0;
}

// Definisi fungsi

bool cekPrima(int bilangan, int pembagi = 2) {
    if(bilangan <= 1) return false; // 0 dan 1 bukan bilangan prima
    if(pembagi * pembagi > bilangan) return true; // Tidak ada pembagi lain, bilangan prima
    if(bilangan % pembagi == 0) return false; // Dapat dibagi, bukan bilangan prima
    return cekPrima(bilangan, pembagi + 1);
}