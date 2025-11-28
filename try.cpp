#include <iostream>
#include <iomanip>
using namespace std;
int main(int argc, char **argv)
{
	string yorn;
	string menu;
	string username;
	string pass;
	do {
	cout << "==== LOGIN SISTEM TOKO BUAH MAKMUR ====" << endl;
	cout << "Username : ";
	getline (cin,username);
	cout << "Password : ";
	cin >> pass;
	if (pass !="124250093" && username !="Toko Buah"){
			cout << "Login gagal! Silakan coba lagi." << endl;
		
	}
	cin.ignore();
	}
	while(pass !="124250093" && username !="Toko Buah");
	
	cout << "===================================================" << endl;
	cout << "SELAMAT DATANG DI SISTEM MANAJEMEN TOKO BUAH MAKMUR" << endl;
	cout << "===================================================" << endl;
	
	
	string namaBuah[50] = {
        "Apel", "Jeruk", "Anggur", "Durian", "Alpukat",
        "Nanas", "Nangka", "Melon", "Semangka", "Manggis"
    };
    int hargaBuah[50] = {
        35000, 28000, 62000, 83000, 35000,
        27000, 25000, 28000, 55000, 73000
    };
    int jumlahBuah = 10;
	
	do {
	cout << "Menu" << endl;
	cout << "1. List Buah" << endl;
	cout << "2. Tambah Buah" << endl;
	cout << "3. Cari Buah" << endl;
	cout << "4. Jual Buah" << endl;
	cout << "5. Keluar" << endl;	
		cout << "Pilih Menu : ";
	cin >> menu;
	cin.ignore();
	if (menu =="1"){
		cout << "==========================================" << endl;
		cout << "|                List Buah               |" << endl;
		cout << "==========================================" << endl;
     	cout << left << setw(5) << "No" << setw(20) << "Nama Buah"   << "       Harga/kg"<< endl;
		cout << "------------------------------------------" << endl;
		for (int i = 0; i < jumlahBuah; i++) {
                cout << left << setw(5) << i + 1 << setw(20) << namaBuah[i] << "       Rp." << hargaBuah[i] << " | "<< endl;    
	}
	cout << "------------------------------------------" << endl;
	} else if(menu=="2") {
		int berapa;
		cout << "Mau menambahkan berapa buah? : ";
		cin >> berapa;
		cin.ignore();
		for (int i = 0; i < berapa; i++) {
                cout << "Nama buah ke-" << i + 1 << ": ";
                getline(cin, namaBuah[jumlahBuah]);
                cout << "Harga per kg: ";
                cin >> hargaBuah[jumlahBuah];
                cin.ignore();
                jumlahBuah++;
                cout << "Data buah berhasil ditambahkan!" << endl;
            }
     } else if (menu=="3") {
            string cari;
            bool  temu= false;

            cout << "Masukkan nama buah yang ingin dicari: " << endl;
            getline(cin,cari);

            for (int i = 0; i < jumlahBuah; i++) {
                if (namaBuah[i] == cari) {
                    cout << "Nama Buah : " << namaBuah[i] << endl;
                    cout << "Harga/kg  : Rp." << hargaBuah[i] << endl;
                    temu= true;
                    break;
	 } 
 }
                if (!temu){
					cout << "Buah tidak tersedia." << endl;
				}
} else if (menu=="4"){
	cin.ignore();
            string namaPembeli;
            cout << "Masukkan nama lengkap pembeli: ";
            getline(cin, namaPembeli);

            double total = 0;
            char tambah;
            do {
                string nama;
                double kg;
                bool ketemu = false;
                int harga = 0;

                cout << "Nama buah yang dibeli: ";
                getline(cin, nama);
                cout << "Jumlah beli (kg): ";
                cin >> kg;
                cin.ignore();

                for (int i = 0; i < jumlahBuah; i++) {
                    if (namaBuah[i] == nama) {
                        harga = hargaBuah[i];
                        ketemu = true;
                        break;
                    }
                }

                if (!ketemu) {
                    cout << "Buah tidak tersedia. Data tidak dihitung.\n";
                } else {
                    total += harga * kg;
                }

                cout << "Tambah beli buah lain? (y/n): ";
                cin >> tambah;
                cin.ignore();
            } while (tambah == 'y' || tambah == 'Y');

            string bonusBuah = "-";
            if (total > 450000) {
                cout << "Selamat! Anda mendapatkan bonus 5 buah pilihan gratis." << endl;
                cout << "Masukkan nama buah bonus yang diinginkan: ";
                cin.ignore();
                getline(cin, bonusBuah);
            }

            cout << "========================================="<< endl;
            cout << "              RESI BELI BUAH             " << endl;
            cout << "=========================================" << endl;
            cout << "Nama Pembeli : " << namaPembeli << endl;
            cout << "Total Bayar  : Rp " << total << endl;
            cout << "Bonus        : 5 buah " << bonusBuah << " gratis" << endl;

            
            int jumlahHuruf = 0, jumlahKata = 0, i= 0;
            while (namaPembeli[i] != '\0'){
				char c = namaPembeli[i];
				if ((c >= 'A' && c <= 'Z') || (c >='a' && c <='z')) {
					jumlahHuruf++;
					}
					if (c == ' ' && namaPembeli[i+1] != ' ' && namaPembeli[i+1] != '\0') {
					jumlahKata++;
				}
				i++;
			}

            cout << "Analisis Nama Pembeli: " << endl;
            cout << "Jumlah Huruf : " << jumlahHuruf << " huruf"<< endl;
            cout << "Jumlah Kata  : " << jumlahKata << " kata" << endl;
            cout << "-----------------------------------------" << endl;

           
            double uang;
            do {
                cout << "Masukkan uang dibayarkan: ";
                cin >> uang;

                if (uang < total) {
                    cout << "Uang anda kurang, Mohon input ulang" << endl;
                    cout << "Uang anda kurang: Rp " << uang - total << endl;
                }
            } while (uang < total);

            cout << "Kembalian: Rp " << uang - total << endl;
        }
        else if (menu == "5") {
            cout << "Terima kasih telah menggunakan program ini!" << endl;
            break;
        }
        else {
            cout << "Menu tidak valid!"<< endl;
        }
     
	cout << "Kembali ke menu utama (y/n) : ";
	cin >> yorn;
}	
while(yorn == "y" || yorn =="Y");

			
	
return 0;
}

