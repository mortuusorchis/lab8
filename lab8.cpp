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

int main() {
    //zadanie_1();
	//zadanie_2();
	//zadanie_3();
	//zadanie_4();
	//zadanie_5();
	zadanie_6();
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
		cout << "Student" << i + 1 << endl;
		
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
	cout << left << setw(20) << "Imie" << setw(25) << "Nazwisko" << setw(10) << "Ocena koncowa" << endl;

	for (int i = 0; i < 5; i++) {

		cout << left << setw(25) << studenci[i].Imie;
		cout << left << setw(15) << studenci[i].Nazwisko;
		cout << left << setw(15) << studenci[i].ocena_koncowa << endl;

	
	}
	cout << endl;

	cout << "Srednia ocen studentow wynosi: " << srednia_ocen(studenci);

	double min = studenci[0].ocena_koncowa;
	double max = studenci[0].ocena_koncowa;

	for (int i = 0; i < 5; i++) {
		if (studenci[i].ocena_koncowa > max) {
			max = studenci[i].ocena_koncowa;
		}

		if (studenci[i].ocena_koncowa < min) {
			min = studenci[i].ocena_koncowa;
		}
		cout << "Najwyzsza otrzymana ocena to " << max << " i otrzymalx ja " << studenci[i].ocena_koncowa;
		cout << "Majnizsza otrzymana ocena to " << min << " i otrzymalx ja " << studenci[i].ocena_koncowa;
	}

	

}

double srednia_ocen(Student studenci[]) {

	double suma = 0; 

	for (int i = 0; i < 5; i++) {
		suma += studenci[i].ocena_koncowa;
	}
	return suma / 5;
}