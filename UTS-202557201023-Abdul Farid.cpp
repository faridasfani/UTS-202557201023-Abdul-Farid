#include <iostream>
using namespace std;

int hitungHonor(int jamKerja) {
    int honorHarian = 80000;
    int honorLembur = 0;

    if (jamKerja > 8) {
        int kelebihanJam = jamKerja - 8;
        honorLembur = kelebihanJam * 10000;
    }

    return honorHarian + honorLembur;
}

int main() {
    int jumlahData;

    cout << "Masukkan jumlah pegawai: ";
    cin >> jumlahData;

    string nama[jumlahData];
    int jamKerja[jumlahData];

    for (int i = 0; i < jumlahData; i++) {
        cout << "\nData Pegawai ke-" << i + 1 << endl;

        cout << "Nama Pegawai : ";
        cin >> nama[i];

        cout << "Jam Kerja : ";
        cin >> jamKerja[i];
    }

    cout << "\n===== HASIL PERHITUNGAN HONOR =====" << endl;

    for (int i = 0; i < jumlahData; i++) {
        cout << "\nPegawai : " << nama[i];
        cout << "\nJam Kerja : " << jamKerja[i];
        cout << "\nTotal Honor : Rp. "
             << hitungHonor(jamKerja[i]) << endl;
    }

    return 0;
}
