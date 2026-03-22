#include <iostream>
#include <list> // Biblioteka obslugujaca liste dwukierunkowa

using namespace std;

// Funkcja wyswietlajaca wszystkie elementy listy
void wyswietlListe(list<int> mojaLista) {
    cout << "Stan listy: ";
    // Petla przechodzi przez kazdy element od poczatku do konca
    for (int x : mojaLista) {
        cout << x << " ";
    }
    cout << endl;
}

int main() {
    list<int> liczby;
    int nowaLiczba;

    // KROK 1: Dodanie 35 na poczatek listy
    cout << "Dodaje 35 na poczatek." << endl;
    liczby.push_front(35);

    // KROK 2: Dodanie 89 na poczatek listy
    cout << "Dodaje 89 na poczatek." << endl;
    liczby.push_front(89);

    // KROK 3: Dodanie -9 na koniec listy
    cout << "Dodaje -9 na koniec." << endl;
    liczby.push_back(-9);

    // KROK 4: Wyswietlenie stanu listy
    wyswietlListe(liczby);

    // KROK 5: Pytanie o element na poczatek
    cout << "Jaki element dodac na poczatek? ";
    cin >> nowaLiczba;
    liczby.push_front(nowaLiczba); // Wstawia podana liczbe na start

    // KROK 6: Pytanie o element na koniec
    cout << "Jaki element dodac na koniec? ";
    cin >> nowaLiczba;
    liczby.push_back(nowaLiczba); // Wstawia podana liczbe na sam koniec

    // KROK 7: Wyswietlenie stanu listy
    wyswietlListe(liczby);

    // KROK 8: Sortowanie rosnace
    cout << "Sortuje elementy rosnaco..." << endl;
    liczby.sort(); // Funkcja sort ustawia liczby od najmniejszej do najwiekszej

    // KROK 9: Wyswietlenie stanu listy
    wyswietlListe(liczby);

    // KROK 10: Sortowanie odwrotne (malejace)
    cout << "Stosuje sortowanie odwrotne..." << endl;
    liczby.reverse(); // Funkcja reverse odwraca aktualna kolejnosc elementow

    // KROK 11: Wyswietlenie stanu listy
    wyswietlListe(liczby);

    return 0; // Zakonczenie programu
}