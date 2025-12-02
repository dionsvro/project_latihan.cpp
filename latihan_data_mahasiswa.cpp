#include <iostream>
#include <vector>
using namespace std;

// Struct untuk menyimpan data mahasiswa
struct Student {
    string name;    // Nama mahasiswa
    int age;        // Umur mahasiswa
    double gpa;     // IPK mahasiswa
};

int main() {
    vector<Student> students; // Vector untuk menyimpan data mahasiswa
    int total;

    cout << "=== PENGELOLAAN DATA MAHASISWA ===" << endl;
    cout << "Berapa mahasiswa? ";
    cin >> total;

    // Input data mahasiswa
    for (int i = 0; i < total; i++) {
        Student s; // Membuat objek Student sementara
        
        cin.ignore(); // Membersihkan buffer
        cout << "\nMahasiswa ke-" << (i + 1) << endl;
        cout << "Nama: ";
        getline(cin, s.name); // Input nama dengan getline
        
        cout << "Umur: ";
        cin >> s.age;
        
        cout << "GPA: ";
        cin >> s.gpa;

        students.push_back(s); // Menambah mahasiswa ke vector
    }

    // Menampilkan data mahasiswa
    cout << "\n=== DATA MAHASISWA ===" << endl;
    cout << "Nama | Umur | GPA" << endl;
    cout << "---------------------" << endl;
    
    for (auto &s : students) {
        cout << s.name << " | " << s.age << " | " << s.gpa << endl;
    }

    return 0;
}