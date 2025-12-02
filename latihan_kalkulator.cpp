#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;

    cout << "=== KALKULATOR SEDERHANA ===" << endl;
    cout << "Masukkan angka pertama: ";
    cin >> a;
    cout << "Masukkan operator (+ - * /): ";
    cin >> op;
    cout << "Masukkan angka kedua: ";
    cin >> b;

    switch (op) {
        case '+': 
            cout << "Hasil: " << a + b << endl; 
            break;
        case '-': 
            cout << "Hasil: " << a - b << endl; 
            break;
        case '*': 
            cout << "Hasil: " << a * b << endl; 
            break;
        case '/': 
            if (b != 0) {
                cout << "Hasil: " << a / b << endl;
            } else {
                cout << "Error: pembagian nol!" << endl;
            }
            break;
        default: 
            cout << "Operator tidak valid!" << endl;
    }

    return 0;
}