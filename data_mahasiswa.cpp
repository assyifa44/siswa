#include <iostream>
using namespace std;

struct tanggal{
int hari;
int bulan;
int tahun;
};

struct nilai{
float uts;
float uas;
float tugas;
};

struct siswa {
string nama;
int umur;
string jurusan;
tanggal lahir;
nilai harian;
};

    float NilaiAkhir (nilai harian){
        return (harian.uas*0.40)+(harian.uts*0.35)+(harian.tugas*0.25);
    }

void input(int total, siswa m2[]){
    for(int i = 0; i< total; i++){

    cout<< endl;
    cout << "masukkan nama kamu "<< endl; 
    cin>>m2[i].nama;
    cout << "masukkan umur kamu " << endl;
    cin>>m2[i].umur;
    cout << "masukkan jurusan kamu " << endl;
    cin>>m2[i].jurusan;
    cout << "masukkan tanggal lahir " << endl;
    cin>>m2[i].lahir.hari;
    cout << "masukkan bulan lahir " << endl;
    cin>>m2[i].lahir.bulan;
    cout << "masukkan tahun lahir " << endl;
    cin>>m2[i].lahir.tahun;
    cout << "masukkan nilai uts = " << endl;
    cin>>m2[i].harian.uts;
    cout << "masukkan nilai uas = " << endl;
    cin>>m2[i].harian.uas;
    cout << "masukkan nilai tugas = " << endl;
    cin>>m2[i].harian.tugas;
   
    }
}

void output(int total, siswa m2[]) {
    for(int i = 0; i< total; i++){
    
cout << "nama kamu " << m2[i].nama << endl;
cout << "umur kamu " << m2[i].umur << endl;
cout << "jurusan kamu " << m2[i].jurusan << endl;
cout << "tanggal lahir "<< "=" << m2[i].lahir.hari << "-" << m2[i].lahir.bulan << "-" <<m2[i].lahir.tahun<<endl;
cout << "nilai uts: " << m2[i].harian.uts << endl;
cout << "nilai uas: " << m2[i].harian.uas << endl;
cout << "nilai tugas: " << m2[i].harian.tugas << endl;
cout << "uts 35% :"  << m2[i].harian.uts*0.35 << endl;
cout << "uas 40% :"  << m2[i].harian.uas*0.40 << endl;
cout << "tugas 25% :"  << m2[i].harian.tugas*0.25 << endl;
cout << "nilai akhir :"  << (m2[i].harian.uts*0.35)+(m2[i].harian.uas*0.40)+ (m2[i].harian.tugas*0.25) << endl;


cout<< endl;
    }

}

int main(){

    int total; 
    cout <<"masukkan jumlah siswa ";
    cin >> total;

    siswa *m2 = new siswa[total];
    input(total, m2); 
    output(total, m2);
    return 0;
}