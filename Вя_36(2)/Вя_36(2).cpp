#include <iostream>
#include "TaxiList.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "");

    TaxiList list;
    list.addInitial();

    int choice;
    do {
        cout << "\n===== МЕНЮ =====\n";
        cout << "1. Вивести всі таксі\n";
        cout << "2. Додати на початок списку\n";
        cout << "3. Додати перед певним таксі\n";
        cout << "4. Видалити таксі\n";
        cout << "5. Встановити 'на виклику'\n";
        cout << "6. Встановити 'вільне'\n";
        cout << "7. Вивести фільтрований список\n";
        cout << "0. Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice) {
        case 1: list.printAll(); break;
        case 2: list.addToBeginning(); break;
        case 3: list.addBefore(); break;
        case 4: list.removeByNumber(); break;
        case 5: list.setOnCall(); break;
        case 6: list.setFree(); break;
        case 7: list.filterPrint(); break;
        }

    } while (choice != 0);

    return 0;
}
