#include <iostream>

using namespace std;

// Typ wyliczeniowy enum definiuje nazwy filmow przypisane do liczb
enum Filmy {
    MATRIX = 1,      // Przypisuje wartosc 1 do filmu Matrix
    INCEPCJA = 2,    // Przypisuje wartosc 2 do filmu Incepcja
    SHREK = 3,       // Przypisuje wartosc 3 do filmu Shrek
    ZADEN = 4        // Przypisuje wartosc 4 dla opcji "Zaden z wymienionych"
};

int main() {
    int wybor; // Zmienna do przechowywania numeru wpisanego przez uzytkownika
    Filmy ulubionyAutor = MATRIX; // Ustawienie filmu autora przy uzyciu enuma

    // Wyswietlenie listy filmow do wyboru
    cout << "Wybierz ulubiony film:" << endl;
    cout << "1. Matrix" << endl;
    cout << "2. Incepcja" << endl;
    cout << "3. Shrek" << endl;
    cout << "4. Zaden z wymienionych" << endl;
    cout << "Twoj wybor: ";

    // Pobranie danych od uzytkownika
    cin >> wybor;

    // Sprawdzenie czy wpisana liczba jest w poprawnym zakresie (1-4)
    if (wybor >= 1 && wybor <= 4) {

        // Rzutowanie liczby int na typ enum Filmy
        Filmy wyborUzytkownika = (Filmy)wybor;

        // Sprawdzenie czy wybor uzytkownika pokrywa sie z wyborem autora
        if (wyborUzytkownika == ulubionyAutor) {
            // Wykona sie jesli uzytkownik wybral MATRIX (1)
            cout << "Mamy taki sam gust! Też lubie Matrix." << endl;
        }
        else {
            // Wykona sie jesli uzytkownik wybral inna poprawna opcje
            cout << "To ciekawy wybor, ale autor programu woli inny film." << endl;
        }

    }
    else {
        // Blok wykonuje sie, gdy uzytkownik poda liczbe spoza zakresu 1-4
        cout << "Blad! Podano nieprawidlowe dane." << endl;
    }

    return 0; // Zakonczenie programu
}