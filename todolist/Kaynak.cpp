#include <iostream>
#include <string>
#include <fstream>


using namespace std;

int main() {
	bool girdi = "true";
	setlocale(LC_ALL, "turkish");
	ofstream toDoyaz("toDolist.txt");
	ifstream toDooku("toDolist.txt");
	int secim , silnum, a;
	string gorev;
	string satir = "";
	toDoyaz.is_open();
	toDooku.is_open();
	cout << "To Do List App" << endl;
	cout << "Yapmak istediðiniz iþlemi giriniz: (1- Ekleme 2- Silme 3- Listele 0- Çýkýþ)" << endl;
	cin >> secim;
	if (secim == 1) {
		if (toDoyaz.is_open()) {
			cout << "Eklemek istediðiniz görevi yazýnýz: " << endl;
			cin >> gorev;
			toDoyaz << gorev;
			toDoyaz.close();
		}
	}
	else if (secim == 2) {
		cout << "Silmek istediðiniz görev " << endl;
		cin >> silnum;
	}
	else if (secim == 3) {
		cout << "Görevker Listeleniyor..." << endl;
		cout << gorev;
		if (toDooku.is_open()) {
			while (getline(toDooku, satir))
			{
				cout << satir << endl;
			}
			toDooku.close();
		}
	}
	else {
		cout << "Yanlýþ Seçim Yaptýnýz!!" << endl;
	}
}