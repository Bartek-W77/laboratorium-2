#include <iostream>
#include <queue> // Biblioteka zawierajaca strukture priority_queue

using namespace std;

// Funkcja wyswietlajaca menu dla uzytkownika
void pokazMenu() {
    cout << "\n--- MENU KOLEJKI PRIORYTETOWEJ ---" << endl; // Wyswietla naglowek menu
    cout << "1. Push (Dodaj liczbe)" << endl;               // Opisuje opcje dodawania
    cout << "2. Pop (Usun najwieksza liczbe)" << endl;      // Opisuje opcje usuwania
    cout << "3. Size (Sprawdz ilosc elementow)" << endl;    // Opisuje opcje rozmiaru
    cout << "4. Empty (Sprawdz czy pusta)" << endl;         // Opisuje opcje sprawdzenia pustosci
    cout << "5. Koniec" << endl;                            // Opisuje opcje wyjscia
    cout << "Wybor: ";                                      // Prosba o wpisanie liczby
}

// Funkcja wyswietlajaca najwiekszy element (szczyt kolejki)
void pokazOstatni(priority_queue<int>& k) {
    if (k.size() > 0) {                                     // Sprawdza czy w kolejce sa elementy
        cout << "Obecnie najwiekszy element: " << k.top() << endl; // Pokazuje element o najwyzszym priorytecie
    }
    else {                                                // Wykonuje sie gdy rozmiar wynosi 0
        cout << "Kolejka jest pusta." << endl;              // Informuje o braku danych
    }
}

int main() {
    priority_queue<int> kolejka; // Tworzy obiekt kolejki priorytetowej dla liczb calkowitych
    int wybor = 0;               // Zmienna do przechowywania wyboru z menu
    int liczba = 0;              // Zmienna do wczytywania nowej liczby

    kolejka.push(10); // Dodaje pierwsza liczbe poczatkowa do kolejki
    kolejka.push(50); // Dodaje druga liczbe poczatkowa do kolejki
    kolejka.push(30); // Dodaje trzecia liczbe poczatkowa do kolejki

    while (wybor != 5) {         // Petla dziala dopoki uzytkownik nie wybierze liczby 5
        pokazOstatni(kolejka);   // Wywoluje funkcje pokazuja szczytowy element
        pokazMenu();             // Wywoluje wyswietlanie menu
        cin >> wybor;            // Pobiera decyzje uzytkownika

        if (wybor == 1) {        // Sprawdza czy wybrano PUSH
            cout << "Podaj liczbe: "; // Prosba o dane
            cin >> liczba;       // Wczytuje liczbe od uzytkownika
            kolejka.push(liczba); // Wstawia liczbe do kolejki i automatycznie ja sortuje
        }

        if (wybor == 2) {        // Sprawdza czy wybrano POP
            if (kolejka.size() > 0) { // Sprawdza czy jest co usuwac
                cout << "Usuwam: " << kolejka.top() << endl; // Informuje co zostanie usuniete
                kolejka.pop();   // Usuwa element o najwyzszym priorytecie
            }
        }

        if (wybor == 3) {        // Sprawdza czy wybrano SIZE
            cout << "Elementow w kolejce: " << kolejka.size() << endl; // Wyswietla aktualna liczbe elementow
        }

        if (wybor == 4) {        // Sprawdza czy wybrano EMPTY
            if (kolejka.size() == 0) { // Porownuje rozmiar do zera zamiast uzycia negacji
                cout << "Status: Kolejka jest pusta." << endl; // Komunikat o braku danych
            }
            else {             // Wykonuje sie gdy rozmiar jest wiekszy od zera
                cout << "Status: Kolejka zawiera dane." << endl; // Komunikat o obecnosci danych
            }
        }
    }

    return 0; // Informuje system o poprawnym zakonczeniu programu
}
