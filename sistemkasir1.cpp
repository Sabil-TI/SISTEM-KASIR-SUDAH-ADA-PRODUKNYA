#include <iostream>
#include <string>

using namespace std;

int main() {
    int pilihan, jumlah;
    long harga = 0, total, bayar, kembalian;
    string nama_barang;

    cout << "=== DAFTAR BARANG ZABILQ STORE ===" << endl;
    cout << "1. FF70DM - Rp 10000" << endl;
    cout << "2. FF140DM - Rp 19000" << endl;
    cout << "3. FF200DM - Rp 28000" << endl;
    cout << "==================================" << endl;

    // input kode barang
    cout << "Pilih barang (1-3): ";
    cin >> pilihan;

    // menentukan harga berdasarkan pilihan
    switch (pilihan) {
        case 1:
            harga = 10000;
            nama_barang = "FF70DM";
            break;
        case 2:
            harga = 19000;
            nama_barang = "FF140DM";
            break;
        case 3:
            harga = 28000;
            nama_barang = "FF200DM";
            break;
        default:
            cout << "Pilihan tidak valid!" << endl;
            return 0;
    }
    cout << "jumlah yang dibeli: ";
    cin >> jumlah;

    // perhitungan
    total = harga * jumlah;
    cout << "\nItem " << nama_barang << " x " << jumlah << " = Rp " << total << endl;
    cout << "total belanja = Rp " << total << endl;

    // proses pembayaran
    cout << "uang bayar: Rp ";
    cin >> bayar;

    if (bayar >= total) {

        kembalian = bayar - total;
        cout << "kembalian anda Rp " << kembalian << endl;
        cout << "terima kasih sudah berbelanja di ZABILQ STORE" << endl;
    } else {

        cout << "maaf uang anda kurang Rp " << total - bayar << endl;
    }

    return 0;
}