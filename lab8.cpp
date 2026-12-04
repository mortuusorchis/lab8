#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

void zadanie_1();
void zadanie_2();
void zadanie_3();
void zadanie_4();
void zadanie_5();
void zadanie_6();
void zadanie_7();
void zadanie_8();
void zadanie_9();
void zadanie_10();
void zadanie_11();
void zadanie_12();
void zadanie_13();
void zadanie_14();

int main() {
    //zadanie_1();
	//zadanie_2();
	//zadanie_3();
	//zadanie_4();
	//zadanie_5();
	//zadanie_6();
	//zadanie_7();
	//zadanie_8();
	//zadanie_9();
	//zadanie_10();
	//zadanie_11();
	//zadanie_12();
	//zadanie_13();
	zadanie_14();
}
//**********
void zadanie_1() {
	struct Point {
		int x, y;
	};

	Point punkcik;
	

	cout << "Podaj wartosc x: ";
	cin >> punkcik.x;

	cout << "Podaj wartosc y: ";
	cin >> punkcik.y;

	cout << "Wspolrzedne twojego punktu to (" << punkcik.x << " " << punkcik.y << ")." << endl;
}
//**********

struct Prostokat {
	double a;
	double b;
};
double pole(Prostokat p);

void zadanie_2() {
	Prostokat prostokat;

	cout << "Podaj dlugosc boku a: ";
	cin >> prostokat.a;

	cout << "Podaj dlugosc boku b: ";
	cin >> prostokat.b;

	cout << "Pole prostokata wynosi: " << pole(prostokat) << endl;
}

double pole(Prostokat p) {
	return p.a * p.b;
}
//**********

struct Trojkat {
	double a;
	double b; 
	double c;
};
void przepisz(Trojkat trojkat_1, Trojkat* trojkat_2);
	
void zadanie_3() {
	Trojkat trojkat_1;
	Trojkat trojkat_2;


	
	cout << "Pierwszy trojkat: " << endl;
	cout << "Podaj dlugosc boku a: ";
	cin >> trojkat_1.a;

	cout << "Podaj dlugosc boku b: ";
	cin >> trojkat_1.b;

	cout << "Podaj dlugosc boku c: ";
	cin >> trojkat_1.c;


	cout << "Drugi trojkat: " << endl;
	cout << "Podaj dlugosc boku a: ";
	cin >> trojkat_2.a;

	cout << "Podaj dlugosc boku b: ";
	cin >> trojkat_2.b;

	cout << "Podaj dlugosc boku c: ";
	cin >> trojkat_2.c;

	przepisz(trojkat_1, &trojkat_2);

	cout << "Trojkat 2 po przepisaniu: " << endl;
	cout << "a = " << trojkat_2.a << endl;
	cout << "b = " << trojkat_2.b << endl;
	cout << "c = " << trojkat_2.c << endl;

}
void przepisz(Trojkat trojkat_1, Trojkat* trojkat_2) {
	*trojkat_2 = trojkat_1;
}
//**********

struct Ksiazka {
	string Tytul;
	string Autor;
	int Rok_wydania;
	int Liczba_stron;

};
void zadanie_4(){
	Ksiazka ksiazka1 = { " Szklany klosz ", " Sylvia Plath ", 1963, 344 };
	Ksiazka ksiazka2 = { " Lapvona ", "Ottessa Moshfegh ", 2022, 304 };

	cout << "Ksiazka 1" << endl;
	cout << "Tytul: " << ksiazka1.Tytul << endl;
	cout << "Autor: " << ksiazka1.Autor << endl;
	cout << "Rok wydania: " << ksiazka1.Rok_wydania << endl;
	cout << "Liczba stron: " << ksiazka1.Liczba_stron << endl;

	cout << endl;

	cout << "Ksiazka 2" << endl;
	cout << "Tytul: " << ksiazka2.Tytul << endl;
	cout << "Autor: " << ksiazka2.Autor << endl;
	cout << "Rok wydania: " << ksiazka2.Rok_wydania << endl;
	cout << "Liczba stron: " << ksiazka2.Liczba_stron << endl;
}
//**********

struct Produkt {
	string nazwa_produktu;
	double cena;
	int liczba_w_magazynie;
};

void zadanie_5() {
	Produkt produkty[5];
	double cena_wszystkiego = 0;

	for (int i = 0; i < 5; i++) {
		cout << "Produkt " << i + 1 << endl;
		
		cout << "Nazwa: ";
		getline(cin >> ws, produkty[i].nazwa_produktu);

		cout << "Cena: ";
		cin >> produkty[i].cena;

		cout << "Liczba sztuk: ";
		cin >> produkty[i].liczba_w_magazynie;

		cout << endl;
	}

	cout << setw(25) << " Tabela prodduktow " << endl;
	cout << endl;
	cout << left << setw(25) << "Nazwa" << setw(15) << "Cena" << setw(15) << "Sztuk"  << endl;

	for (int i = 0; i < 5; i++) {

		cout << left << setw(25) << produkty[i].nazwa_produktu;
		cout << left << setw(15) << produkty[i].cena;
		cout << left << setw(15) << produkty[i].liczba_w_magazynie << endl;

		cena_wszystkiego += produkty[i].cena * produkty[i].liczba_w_magazynie;
	}
	cout << endl;
	cout << "Laczna wartosc magazynu wynosi: " << cena_wszystkiego << endl;
}
//**********

struct Student {
	string Imie;
	string Nazwisko;
	double ocena_koncowa;
};

double srednia_ocen(Student studenci[]);

void zadanie_6() {
	Student studenci[5];

	for (int i = 0; i < 5; i++) {
		cout << "Student " << i + 1 << endl;
		
		cout << "Imie: ";
		cin >> studenci[i].Imie;

		cout << "Nazwisko: ";
		cin >> studenci[i].Nazwisko;

		cout << "Ocena koncowa: ";
		cin >> studenci[i].ocena_koncowa;

		cout << endl;
	}
	
	cout << setw(25) << " Lista uczniow " << endl;
	cout << endl;
	cout << left << setw(20) << "Imie" << setw(20) << "Nazwisko" << setw(15) << "Ocena koncowa" << endl;

	for (int i = 0; i < 5; i++) {

		cout << left << setw(20) << studenci[i].Imie;
		cout << left << setw(20) << studenci[i].Nazwisko;
		cout << left << setw(15) << studenci[i].ocena_koncowa << endl;

	
	}
	cout << endl;

	double srednia = srednia_ocen(studenci);
	cout << "Srednia ocen studentow wynosi: " << srednia << endl;

	Student* minStudent = &studenci[0]; // Tworzymy wskaźnik minStudent, który może przechowuje adres struktury Student
// Na początku przypisujemy mu adres pierwszego elementu tablicy studenci.
	Student* maxStudent = &studenci[0];

	for (int i = 1; i < 5; i++) {

		if (studenci[i].ocena_koncowa > (*maxStudent).ocena_koncowa) { //*maxStudent --> weź obiekt Student znajdujacy się pod tym adresem
			maxStudent = &studenci[i];
		}
		if (studenci[i].ocena_koncowa < (*minStudent).ocena_koncowa) {
			minStudent = &studenci[i];
		}
	}
	
	cout << "Najwyzsza otrzymana ocena to: " << (*maxStudent).ocena_koncowa;
	cout << " i otrzymalx ja " << (*maxStudent).Imie << " " << (*maxStudent).Nazwisko << endl;

	cout << "Najnizsza otrzymana ocena to: " << (*minStudent).ocena_koncowa;
	cout << " i otrzymalx ja " << (*minStudent).Imie << " " << (*minStudent).Nazwisko << endl;

	cout << endl;

	cout << "Uczniowie, ktorzy otrzymali wieksza ocene koncowa niz srednia: " << endl;

	for (int i = 0; i < 5; i++) {

		if (studenci[i].ocena_koncowa > srednia) {
			cout << studenci[i].Imie << " " << studenci[i].Nazwisko << endl;
		}
	}
}

double srednia_ocen(Student studenci[]) {

	double suma = 0; 

	for (int i = 0; i < 5; i++) {
		suma += studenci[i].ocena_koncowa;
	}
	return suma / 5;
}

//*********

struct DataUrodzenia {
	int dzien;
	string miesiac;
	int rok;
};
	
struct Osoba {
	string imie;
	string nazwisko;
	DataUrodzenia data_urodzenia;

};
void zadanie_7() {
	Osoba osoba;

	cout << "Podaj swoje dane osobowe: " << endl;

	cout << "Imie: ";
	cin >> osoba.imie;

	cout << "Nazwisko: "; 
	cin >> osoba.nazwisko;

	cout << "Data urodzin: " << endl;
	cout << "Dzien: ";
	cin >> osoba.data_urodzenia.dzien;
	cout << "Miesiac: ";
	cin >> osoba.data_urodzenia.miesiac;
	cout << "Rok: ";
	cin >> osoba.data_urodzenia.rok;

	cout << endl;
	cout << "Dane osobowe: " << endl;
	cout << endl;
	cout << "Imie: " << osoba.imie << endl;
	cout << "Nazwisko: " << osoba.nazwisko << endl;

	cout << endl;
	cout << "Data urodzenia: " << endl;
	cout << endl;
	cout << osoba.data_urodzenia.dzien << " ";
	cout << osoba.data_urodzenia.miesiac << " ";
	cout << osoba.data_urodzenia.rok;
}
//**********

struct Punkt {
	int x;
	int y;
};

Punkt utworzPunkt(int x, int y);

void zadanie_8() {
	int x1, x2;
	int y1, y2;

	cout << "Podaj wspolrzedne pierwszego punktu: " << endl;
	cout << "x = ";
	cin >> x1;
	cout << "y = ";
	cin >> y1;

	cout << "Podaj wspolrzedne drugiego punktu: " << endl;
	cout << "x = ";
	cin >> x2;
	cout << "y = ";
	cin >> y2;
	
	Punkt punkt1 = utworzPunkt(x1, y1);
	Punkt punkt2 = utworzPunkt(x2, y2);

	cout << "Punkt 1: (" << punkt1.x << ", " << punkt1.y << ")" << endl;
	cout << "Punkt 2: (" << punkt2.x << ", " << punkt2.y << ")" << endl;
}

Punkt utworzPunkt(int x, int y) {
	Punkt punkt;

	punkt.x = x;
	punkt.y = y;

	return punkt;
}
//**********

struct Pracownik {
	string imie;
	string nazwisko;
	double wynagrodzenie;
};

// Funkcja otrzymuje:
// 1. adres obiektu typu Pracownik (wskaźnik)
// 2. wartość procentowej podwyżki
void podwyzka(Pracownik* osoba, double procent);

void zadanie_9() {

	Pracownik pracownik;  // tworzenie obiektu typu Pracownik

	cout << "Podaj dane pracownika: " << endl;

	cout << "Imie: ";
	cin >> pracownik.imie;

	cout << "Nazwisko: ";
	cin >> pracownik.nazwisko;

	cout << "Wynagrodzenie: ";
	cin >> pracownik.wynagrodzenie;

	double procent;

	cout << "Podaj procent podwyzki: ";
	cin >> procent;


	// Operator & pobiera adres obiektu pracownik.
	// Adres  zostanie przekazany do parametru Pracownik* osoba w funkcji podwyzka()
	podwyzka(&pracownik, procent);

	cout << "Wynagrodzenie po podwyze: " << pracownik.wynagrodzenie << endl;

}

// osoba jest wskaźnikiem, czyli przechowuje adres obiektu pracownik.
// Operator -> pozwala dostać się do pola struktury znajdującej się pod tym adresem.
void podwyzka(Pracownik* osoba, double procent) {
	
	osoba->wynagrodzenie = osoba->wynagrodzenie * (1 + procent / 100);
}
//**********

struct Samochod {
	string marka;
	string model;
	int rok_produkcji;
	double przebieg;
};

void zadanie_10() {
	Samochod* samochod = new Samochod;

	cout << "Podaj parametry swojego samochodu: " << endl;

	cout << "Marka: ";
	cin >> (*samochod).marka;

	cout << "Model: ";
	cin >> (*samochod).model;

	cout << "Rok produkcji: ";
	cin >> (*samochod).rok_produkcji;

	cout << "Przebieg: ";
	cin >> (*samochod).przebieg;

	cout << endl;

	cout << "A oto teraz cala prawda o twoim samochodzie: " << endl;
	cout << endl;
	cout << "Marka: " << samochod->marka << "  ";
	cout << "Model: " << samochod->model << "  ";
	cout << "Rok produkcji: " << samochod->rok_produkcji << "  ";
	cout << "Przebieg:" << samochod->przebieg;
	cout << endl;

	delete samochod;
}
//**********

struct Pracownik1 {
	string imie;
	string nazwisko;
	double wynagrodzenie;
};
void zadanie_11() {

	int liczba_pracownikow;
	cout << "Podaj ile masz pracownikow: " << endl;
	cin >> liczba_pracownikow;

	Pracownik1* pracownicy = new Pracownik1[liczba_pracownikow];

	cout << "Wypelnij dane swoich pracownikow: " << endl;
	cout << endl;

	for (int i = 0; i < liczba_pracownikow; i++) {

		cout << "Pracownik " << i + 1 << endl;

		cout << "Imie: ";
		cin >> pracownicy[i].imie;

		cout << "Nazwisko: ";
		cin >> pracownicy[i].nazwisko;

		cout << "Wynagrodzenie: ";
		cin >> pracownicy[i].wynagrodzenie;

		cout << endl;
	}
	cout << endl;

	cout << "Tabela z danymi twoich pracownikow: " << endl;

	cout << left << setw(20) << "Imie: " << setw(20) << "Nazwisko: " << setw(15) << "Wynagrodzenie: " << endl;
	cout << endl;

	for (int i = 0; i < liczba_pracownikow; i++) {

		cout << left << setw(20) << pracownicy[i].imie;
		cout << left << setw(20) << pracownicy[i].nazwisko;
		cout << left << setw(15) << pracownicy[i].wynagrodzenie << endl;

	}
	cout << endl;

    double suma = 0; 

	for (int i = 0; i < liczba_pracownikow; i++) {

		suma += pracownicy[i].wynagrodzenie;
	}
	double srednie_wynagrodzenie = suma / liczba_pracownikow;

	cout << "Srednie wynagrodzenie: " << srednie_wynagrodzenie << endl;

	delete[] pracownicy;
}
//**********

struct Produkt1 {
	string nazwa_produktu1;
	double cena1;
	int liczba_w_magazynie1;
};

Produkt1* znajdzProdukt1(Produkt1* tab, int n, string nazwa1); 
// prototyp funkcji, która będzie przeszukiwac tablicę produktów i zwróci adres znalezionego produktu
// funckcja zwróci wskaźnik do obiektu typu Produkt1
// parametr tab jest wskaźnikiem i będzie przechowywał adres pierwszego elementu tablicy produktów
void zadanie_12() {

	int rozmiar;

	cout << "Podaj ile masz produktow: ";
	cin >> rozmiar;

	Produkt1* produkty1 = new Produkt1[rozmiar];
	// new tworzy dynamiczną tablicę produktów
	// Produkt1* oznacza wskaźnik a produkt1 będzie przechowywał adres pierwszego elementu
	// utworzonej tablicy

	double cena_wszystkiego = 0;

	// wczytanie danych produktów
	for (int i = 0; i < rozmiar; i++) {
		cout << "Produkt " << i + 1 << endl;

		cout << "Podaj nazwe szukanego produktu: ";
		getline(cin >> ws, produkty1[i].nazwa_produktu1);

		cout << "Cena: ";
		cin >> produkty1[i].cena1;

		cout << "Liczba sztuk: ";
		cin >> produkty1[i].liczba_w_magazynie1;

		cout << endl;
	}

	cout << setw(30) << " Tabela prodduktow " << endl;
	cout << endl;
	cout << left << setw(25) << "Nazwa" << setw(15) << "Cena" << setw(15) << "Sztuk" << endl;

	// wyświetlanie wszytskich produktów
	for (int i = 0; i < rozmiar; i++) {

		cout << left << setw(25) << produkty1[i].nazwa_produktu1;
		cout << left << setw(15) << produkty1[i].cena1;
		cout << left << setw(15) << produkty1[i].liczba_w_magazynie1 << endl;

		cena_wszystkiego += produkty1[i].cena1 * produkty1[i].liczba_w_magazynie1;
	}
	cout << endl;
	cout << "Laczna wartosc magazynu wynosi: " << cena_wszystkiego << endl;
	cout << endl;

	string nazwa1;

	cout << "Podaj nazwe produktu do wyszukania: ";
	getline(cin >> ws, nazwa1);

	// wywołanie funkcji wyszukiwania
	// produkty1 przekazuje adres pierwszego elementu tablicy produktów
	// Funkcja zwróci adres znalezionego produktu lub nullptr
	Produkt1* znaleziony = znajdzProdukt1(produkty1, rozmiar, nazwa1);

	cout << endl;
	if (znaleziony != nullptr) {
		cout << "Znaleziono produkt: ";

		cout << "Nazwa: " << znaleziony->nazwa_produktu1 << endl;
		cout << "Cena: " << znaleziony->cena1 << endl;
		cout << "Liczba sztuk: " << znaleziony->liczba_w_magazynie1 << endl;
	}

	else {
		cout << "Nie znaleziono takiego produktu. " << endl;
	}
	delete[] produkty1;
}
// funkcja wyszukująca produkt 
 Produkt1* znajdzProdukt1(Produkt1* tab, int n, string nazwa1) {

	 for (int i = 0; i < n; i++) {
		 if (tab[i].nazwa_produktu1 == nazwa1) {

			 // tab[i] oznacza znaleziony produkt a operator & pobiera adres tego produktu
			 // return zwraca ten adres do funkcji zadanie_12()
			 return &tab[i];
		 }
	 }
	 return nullptr;
}
 //**********

 struct Student2 {
	 string imie2;
	 string nazwisko2;
	 double srednia_ocenn;
 };
 void zadanie_13() {

	 Student2 student[10];

	 cout << "Dane studenta: " << endl;
	 for (int i = 0; i < 10; i++) {
		 cout << "Imie: ";
		 cin >> student[i].imie2;

		 cout << "Nazwisko: ";
		 cin >> student[i].nazwisko2;
		 
		 cout << "Srednia ocen: ";
		 cin >> student[i].srednia_ocenn;
		 cout << endl;

	 }

	 for (int i = 0; i < 9; i++) {

		 for (int j = 0; j < 9; j++) {

			 if (student[j].srednia_ocenn > student[j + 1].srednia_ocenn) {
				 swap(student[j], student[j + 1]);
			 }
		 }
	 }
	 cout << endl;
	 cout << "Posortowana lista studentow: " << endl;

	 for (int i = 0; i < 10; i++) {
		 cout << student[i].imie2 << " ";
		 cout << student[i].nazwisko2 << " ";
		 cout << student[i].srednia_ocenn << endl;
		 cout << endl;
	 }
 }
 //**********

 struct Osoba2 {
	 string imiee;
	 string nazwiskoo;
	 int liczba_rodzenstwa;
	 int liczba_potomstwa;
 };
 void zadanie_14() {

	 const int rozmiar = 4; 

	 Osoba2* osoba2 = new Osoba2[rozmiar];

	 cout << "Podaj dane: " << endl;

	 for (int i = 0; i < rozmiar; i++) {
		 cout << "Osoba " << i + 1 << endl;
		
		 cout << "Imie: ";
		 cin >> osoba2[i].imiee;

		 cout << "Nazwisko: ";
		 cin >> osoba2[i].nazwiskoo;

		 cout << "Liczba posiadanego rodzenstwa: ";
		 cin >> osoba2[i].liczba_rodzenstwa;

		 cout << "Liczba posiadanego potomstwa: ";
		 cin >> osoba2[i].liczba_potomstwa;
		 cout << endl;

	 }

	 cout << setw(60) << "Tabela danych" << endl;
	 cout << left << setw(15) << "Imie " << setw(20) << "Nazwisko " << setw(20) << "Liczba rodzenstwa " <<  setw(15) << "Liczba potomstwa " << endl;
	 for (int i = 0; i < rozmiar; i++) {
		 int indeks = i + 1;

		 cout << left << setw(15) << osoba2[i].imiee;
		 cout << left << setw(20) << osoba2[i].nazwiskoo;
		 cout << left << setw(20) << osoba2[i].liczba_rodzenstwa;
		 cout << left << setw(15) << osoba2[i].liczba_potomstwa;
		 cout << endl;
	 }

	 cout << endl;
	 cout << "Osoby spelniajace warunek: " << endl;

	 for (int i = 0; i < rozmiar; i++) {
		 if (osoba2[i].liczba_rodzenstwa + 1 == osoba2[i].liczba_potomstwa) {
			 cout << osoba2[i].imiee << " " << osoba2[i].nazwiskoo << endl;
		 }
	 }
	 delete[] osoba2;
 }