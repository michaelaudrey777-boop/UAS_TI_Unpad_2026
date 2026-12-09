/*
Soal:
Baca N (1–50). Cetak diamond padat dengan 2N−1 baris, lebar maksimum 2N−1, bintang
bersebelahan, tanpa spasi akhir. Wajib nested loop; hanya iostream. Dilarang hardcoding
atau manipulasi string untuk membentuk pola.
Tulis program C++ lengkap. Gunakan scope variabel yang tepat. Jangan cetak prompt input.
Nilai: algoritma dan konsep 13, pengujian output parsial 10, clean code 2.
Contoh input:
3
Contoh output:
  *
 ***
*****
 ***
  *

    *
   ***
  *****
 *******
*********
 *******
  *****
   ***
    *
*/
#include <iostream>
using namespace std;

// Konstanta global (jika diperlukan)
// Tipe data buatan (jika diperlukan)
// Prototipe fungsi (jika diperlukan)

int main() {
    // Variabel lokal
    int N;
    // Input
    cin >> N;
    // Proses
    // jadi, buat prosesnya aku pecah bagian segitiga atas dan segitiga bawah, karena bentuknya berbeda
    // Segitiga Atas
    for(int i = 0; i < N; i++) { // <- ngatur banyak baris segitiga atas
        for(int j = i; j < N - 1; j++) { // <- ngatur spasi segitiga atas
            cout << " ";
        }
        for(int k = 0; k <= 2 + (i - 1) * 2; k++) { // <- ngatur * segitiga atas (rumusnya dapet dari rumus suku ke-n)
        // Un = a + (n - 1) * b
        // a = 2(baris pertama sebenernya bintangnya 1 tapi karena k nya mulai dari 0, makanya a = 1 + 1 = 2)
        // n = i(nomor/ indeks baris)
        // b = 2(karena beda baris beda 2 bintangnya)
            cout << "*";
        }
        cout << '\n';
    }
    // Segitiga Bawah
    for(int i = 0; i < N - 1; i++) { // <- ngatur banyak baris segitiga bawah (N - 1)
        for(int j = i; j > -1; j--) { // <- ngatur spasi segitiga bawah
            cout << " ";
        }
        for(int k = i; k < N + (N - 1) - i - 2; k++) { // Un = N + (N - 1) - i - 2
            cout << "*";
        }
        cout << '\n';
    }
    // Output
    return 0;
}
// Definisi fungsi