#include <iostream>
using namespace std;

double suhuF(double c){
    return c * 1.8 + 32;
}
double suhuK(double c){
    return c + 273.15;
}

int main() {
    int n;
// Meminta pengguna memasukkan jumlah suhu
    cout << "Masukkan jumlah data suhu: ";
    cin >> n;
// Deklarasi array dengan ukuran sesuai input pengguna
    double nilai[n];
// Input suhu satu per satu
    for (int i = 0; i < n; i++) {
        cout << "Masukkan suhu ke-" << i + 1 << " (Celcius): ";
        cin >> nilai[i];
}
// Menampilkan nilai-nilai yang dimasukkan
    cout << "\nCelcius\tFahrenheit\tKelvin" << endl;
    cout << "\n---------------------------------" << endl;
// Hasil konversinya  
    for (int i = 0; i < n; i++) {
        cout << nilai[i] << "\t"
            << suhuF(nilai[i]) << "\t\t"
            << suhuK(nilai[i]) << endl;
	}
return 0;
}
