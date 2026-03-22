#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Struktura definiujaca cechy przedmiotu w magazynie
struct Przedmiot {
    string nazwa;       // Przechowuje nazwe przedmiotu (np. Komputer)
    string rozmiar;     // Przechowuje gabaryty (np. Maly, Duzy)
    double wartosc;     // Przechowuje cene lub wartosc przedmiotu
    string data;        // Przechowuje date sprowadzenia jako tekst
};

// PODPROGRAM A: Wyswietla wszystkie przedmioty znajdujace sie w magazynie
void wyswietlMagazyn(vector<Przedmiot> magazyn) {
    cout << "\n--- AKTUALNY STAN MAGAZYNU ---" << endl;

    // Sprawdzenie czy magazyn zawiera jakiekolwiek dane
    if (magazyn.size() > 0) {
        // Petla przechodzi przez kazdy przedmiot w wektorze
        for (int i = 0; i < magazyn.size(); i++) {
            cout << i + 1 << ". Nazwa: " << magazyn[i].nazwa
                << " | Rozmiar: " << magazyn[i].rozmiar
                << " | Wartosc: " << magazyn[i].wartosc
                << " | Data: " << magazyn[i].data << endl;
        }
    }
    else {
        // Wykona sie tylko gdy rozmiar wektora wynosi 0
        cout << "Magazyn jest obecnie pusty." << endl;
    }
}

// PODPROGRAM B: Pozwala dodac nowa pozycje do stanu magazynowego
void dodajPrzedmiot(vector<Przedmiot>& magazyn) {
    Przedmiot nowy; // Tworzy tymczasowy obiekt struktury

    cout << "\n--- DODAWANIE NOWEGO PRZEDMIOTU ---" << endl;
    cout << "Podaj nazwe: ";
    cin >> nowy.nazwa;
    cout << "Podaj rozmiar: ";
    cin >> nowy.rozmiar;
    cout << "Podaj wartosc: ";
    cin >> nowy.wartosc;
    cout << "Podaj date sprowadzenia: ";
    cin >> nowy.data;

    // Dodaje wypelniony obiekt na koniec listy magazynowej
    magazyn.push_back(nowy);

    cout << "Przedmiot zostal dodany pomyslnie!" << endl;

    // Wyswietlenie listy po aktualizacji (wymog zadania)
    wyswietlMagazyn(magazyn);
}

int main() {
    // Inicjalizacja magazynu z przykladowymi danymi
    vector<Przedmiot> mojMagazyn;

    // Reczne dodanie podstawowych przedmiotow (wymog zadania)
    mojMagazyn.push_back({ "Komputer", "Sredni", 3500.0, "2026-01-10" });
    mojMagazyn.push_back({ "Telefon", "Maly", 2100.0, "2026-02-15" });
    mojMagazyn.push_back({ "Tablet", "Maly", 1500.0, "2026-03-01" });
    mojMagazyn.push_back({ "OdtwarzaczBR", "Sredni", 800.0, "2026-03-20" });

    int wybor = 0;

    // Glowna petla sterujaca programem
    while (wybor != 3) {
        cout << "\n1. Wyswietl stan magazynu" << endl;
        cout << "2. Dodaj nowy przedmiot" << endl;
        cout << "3. Koniec" << endl;
        cout << "Wybor: ";
        cin >> wybor;

        if (wybor == 1) {
            wyswietlMagazyn(mojMagazyn); // Wywolanie podprogramu A
        }

        if (wybor == 2) {
            dodajPrzedmiot(mojMagazyn);   // Wywolanie podprogramu B
        }
    }

    return 0; // Poprawne zakonczenie programu
}