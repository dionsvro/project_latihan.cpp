#include <iostream>
using namespace std;

// Fungsi konversi Celsius ke Fahrenheit
double toFahrenheit(double c) {
    return (c * 9/5) + 32;
}

// Fungsi konversi Fahrenheit ke Celsius
double toCelsius(double f) {
    return (f - 32) * 5/9;
}

int main() {
    double celsius;
    int choice;

    cout << "=== KONVERSI SUHU ===" << endl;
    cout << "1. Celsius ke Fahrenheit" << endl;
    cout << "2. Fahrenheit ke Celsius" << endl;
    cout << "Pilihan: ";
    cin >> choice;

    if (choice == 1) {
        cout << "Masukkan suhu dalam Celsius: ";
        cin >> celsius;
        cout << "Fahrenheit: " << toFahrenheit(celsius) << endl;
    } else if (choice == 2) {
        double fahrenheit;
        cout << "Masukkan suhu dalam Fahrenheit: ";
        cin >> fahrenheit;
        cout << "Celsius: " << toCelsius(fahrenheit) << endl;
    } else {
        cout << "Pilihan tidak valid!" << endl;
    }

    return 0;
}