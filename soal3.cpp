#include <iostream>
using namespace std;

int totalHadir = 0;

int updateHadir(int hadir) {
    totalHadir += hadir;
    return totalHadir;
}
double hitungPersentase(int totalPertemuan, int jumlahMahasiswa) {
    return (double)totalHadir / (totalPertemuan * jumlahMahasiswa) * 100;
}

int main() {
    int jumlahMahasiswa, totalPertemuan, hadir;
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> jumlahMahasiswa;
    cout << "Masukkan total pertemuan: ";
    cin >> totalPertemuan;

    for (int i = 0; i < jumlahMahasiswa; i++) {
        cout << "Kehadiran mahasiswa ke-" << i + 1 << ": ";
        cin >> hadir;
        updateHadir(hadir);
    }

    int totalKemungkinan = totalPertemuan * jumlahMahasiswa;
    double persen = hitungPersentase(totalPertemuan, jumlahMahasiswa);
    cout << "\nTotal kehadiran kelas : " << totalHadir << " dari " << totalKemungkinan << endl;
    cout << "Persentase kehadiran : " << persen << " %" << endl;

    return 0;
}

