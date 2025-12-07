#include <iostream>
#include <string>
#include <fstream>
#include <vector>
using namespace std;
int main() {
	setlocale(LC_ALL, "turkish");
	string dosyaadi = "toDolist.txt";
	ifstream file_r("toDolist.txt");
	int secim, silnum;
	string gorev;
	vector<string>  satirlar;
	string satir;
	cout << "To Do List App" << endl;
	while (1)
	{
		cout << "Yapmak istediðiniz iþlemi giriniz: (1- Ekleme 2- Silme 3- Listele 0- Çýkýþ)" << endl;
		cin >> secim;
		gorev = "";

		if (secim == 1) {
			ofstream file_w("toDolist.txt", std::ios::app);
			cout << "Eklemek istediðiniz görevi yazýnýz: " << endl;
			cin >> gorev;
			// olur da görev için girilen string içinde space varsa cin patlar. patlamamasý için boþ karakteri ignore ediyoruz.
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			file_w << gorev << endl;
			file_w.flush();
			file_w.close();
		}

		else if (secim == 2) {
			while (getline(file_r, satir)) {
				satirlar.push_back(satir);
			}
			file_r.close();
			cout << "Silmek istediðiniz görev " << endl;
			cin >> silnum;
			if (silnum < 1 || silnum>satirlar.size()) {
				cout << "Böyle bir satýr yok!" << endl;
			}
			satirlar.erase(satirlar.begin() + (silnum - 1));
			ofstream file_w(dosyaadi, ios::trunc);
			for (const auto& s : satirlar) {
				file_w << s << endl;
			}
			file_w.close();
			cout << "Satýr baþarý ile silindi." << endl;

		}
		
		else if (secim == 3) {
			ofstream file_w("toDolist.txt", std::ios::app);
			cout << "Görevker Listeleniyor..." << endl;
			ifstream file_r("toDolist.txt");
			string content = "";
			file_w.flush();
			file_w.close();
		
			while (file_r && !file_w.is_open())
			{	
					getline(file_r, content);
					cout << "Görev - " << content << '\n';
			}

		}
		else if (secim == 0) {
			cout << "Uygulamadan Çýkýlýyor..." << endl;
			break;
		}
		else {
			cout << "Yanlýþ Seçim Yaptýnýz!!" << endl;
		}
	}
}
