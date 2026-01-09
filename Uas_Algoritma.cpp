#include <iostream>
#include <iomanip>
using namespace std;

struct Pegawai {
    string nama;
    int jam, honor = 25000, lembur, total;
};

class Hitung {
public:
    void proses(Pegawai &p){
        p.lembur = (p.jam > 8) ? (p.jam - 8) * 1500 : 0;
        p.total = p.honor + p.lembur;
    }
};

int main(){
    int n, menu;
    Pegawai *p;
    Hitung h;

    do{
        cout << "\n1. Input & Lihat Gaji\n2. Keluar\nPilih: ";
        cin >> menu;

        if(menu == 1){
            cout << "Jumlah pegawai: ";
            cin >> n;

            p = new Pegawai[n];

            for(int i=0;i<n;i++){
                cout << "\nNama Pegawai : ";
                cin >> p[i].nama;
                cout << "Jam Kerja    : ";
                cin >> p[i].jam;
                h.proses(p[i]);
            }

            cout << "\nPT. Meriang Gembira\nTanggal: 12 Januari 2026\n";
            cout << "----------------------------------------------\n";
            cout << left << setw(5) << "No"
                 << setw(10) << "Nama"
                 << setw(10) << "Honor"
                 << setw(10) << "Lembur"
                 << "Total\n";
            cout << "----------------------------------------------\n";

            int totalAll = 0;
            for(int i=0;i<n;i++){
                cout << left << setw(5) << i+1
                     << setw(10) << p[i].nama
                     << setw(10) << p[i].honor
                     << setw(10) << p[i].lembur
                     << p[i].total << endl;
                totalAll += p[i].total;
            }

            cout << "----------------------------------------------\n";
            cout << "Total Honor Pegawai : Rp " << totalAll << endl;

            delete[] p;
        }

    }while(menu != 2);

    return 0;
}