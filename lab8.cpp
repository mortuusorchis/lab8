#include <iostream>
using namespace std;

void zadanie_1();
void zadanie_2();

int main() {
    //zadanie_1();
	zadanie_2();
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

// zadanie 3


/*
struct Trojkat {
	double a;
	double b;
	double c; 
};

void przepisz(struct trojkat trojkat_1, struct trojkat trojkat_2) {
	*trojkat_2 = trojkat_1;
}

int main() {
	struct trojkat t1 = { 5.5, 6.4, 7.7 };
	struct trojkat t2 = { 3.6, 5.8, 7.3 };


przepisz(t1, &t2);

cout << "Boki trojkata po skopiowaniu: " << t2.a, t2.b, t2.c;
}
*/

/*struct Ksiazka {
	string Tytul = " ";
	string Autor = " ";
	int Rok_wydania;
	int Liczba_stron;

};
int main() {
	Ksiazka ksiazka1 = { " Szklany klosz ", " Sylvia Plath ", 1932, 388 };
	Ksiazka ksiazka2 = { " Lapvona ", "Odessa Mosfeg ", 2023, 467 };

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
}*/


// zadanie 5

/*struct Produkt {
	string nazwa_produktu = " ";
	double cena_produktu;
	int liczba_w_magazynie; 
};

int main() {
	Produkt produkt1 = { "Mleko sojowe", 8.99, 156};
	Produkt produkt2 = { "Groszek w puszce", 4.99, 765 };
	Produkt produkt3 = { " Musztarda ", 6.99, 899 };
}*/