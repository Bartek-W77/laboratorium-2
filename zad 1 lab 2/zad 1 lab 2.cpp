#include <iostream>
#include <stack>

using namespace std;

// Funkcja wyswietlajaca menu glowne programu
void pokazMenu() {
    cout << "\n--- MENU STOSU ---" << endl;
    cout << "1. Push (Dodaj element)" << endl;
    cout << "2. Pop (Usun ostatni element)" << endl;
    cout << "3. Size (Sprawdz rozmiar)" << endl;
    cout << "4. Empty (Czy stos jest pusty?)" << endl;
    cout << "5. Zakonczenie programu" << endl;
    cout << "Wybor operacji: ";
}

int main() {
    stack<int> stos;
    int wybor;
    int liczba;

    // Dodanie jednej liczby na starcie (wymog zadania)
    stos.push(100);
    cout << "Ostatnia liczba na stosie (na start): " << stos.top() << endl;

    do {
        pokazMenu();
        cin >> wybor;

        if (wybor == 1) {
            // Funkcja PUSH: Dodaje podana liczbe na gore stosu
            cout << "Podaj liczbe do dodania: ";
            cin >> liczba;
            stos.push(liczba);
            cout << "Dodano liczbe: " << liczba << endl;
        }

        if (wybor == 2) {
            // Funkcja POP: Usuwa element z gory, jesli stos nie jest pusty
            if (stos.size() > 0) {
                cout << "Usunieto: " << stos.top() << endl;
                stos.pop();
            }
            else {
                cout << "Stos jest pusty, nie mozna nic usunac." << endl;
            }
        }

        if (wybor == 3) {
            // Funkcja SIZE: Zwraca aktualna liczbe elementow na stosie
            cout << "Rozmiar stosu wynosi: " << stos.size() << endl;
        }

        if (wybor == 4) {
            // Funkcja EMPTY: Sprawdza czy stos ma 0 elementow
            if (stos.size() == 0) {
                cout << "Stos jest pusty." << endl;
            }
            else {
                cout << "Stos nie jest pusty." << endl;
            }
        }

        if (wybor == 5) {
            // Konczy dzialanie petli i programu
            cout << "Koniec programu." << endl;
        }

    } while (wybor != 5);

    return 0;
}
