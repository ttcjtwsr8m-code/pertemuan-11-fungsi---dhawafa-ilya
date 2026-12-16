/* ------------------------------------------------ */
/* Program Menghitung Luas dan Keliling Lingkaran   */
/* ------------------------------------------------ */
#include <iostream>
using namespace std;

// Prototipe Fungsi
float luas(float r);
float keliling(float r);

int main()
{
    float r_lingkaran, luas_lingkaran, keliling_lingkaran;

    cout << "\nMenghitung Luas dan Keliling Lingkaran" << endl;
    cout << "\nMasukan Nilai Jari-Jari Lingkaran : ";
    cin >> r_lingkaran;

    // Memanggil fungsi luas() dan keliling()
    luas_lingkaran = luas(r_lingkaran);
    keliling_lingkaran = keliling(r_lingkaran);

    // Menampilkan hasil
    cout << "\nLuas Lingkaran     = " << luas_lingkaran << " Cm2";
    cout << "\nKeliling Lingkaran = " << keliling_lingkaran << " Cm" << endl;

    return 0;
}

// Definisi Fungsi Luas
float luas(float r)
{
    return (3.14 * r * r);
}

// Definisi Fungsi Keliling
float keliling(float r)
{
    return (2 * 3.14 * r);
}