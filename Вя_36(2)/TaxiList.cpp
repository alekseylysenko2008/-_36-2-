#include "TaxiList.h"
#include <iostream>
#include <algorithm>

using namespace std;

static auto findTaxi(list<Taxi>& lst, int number) {
    return find_if(lst.begin(), lst.end(),
        [number](const Taxi& t) { return t.number == number; });
}

void TaxiList::addInitial() {
    int n;
    cout << "Скільки таксі додати спочатку? ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        Taxi t;
        cout << "\nНомер таксі: ";
        cin >> t.number;
        cout << "Марка: ";
        cin >> t.model;
        cout << "Водій: ";
        cin.ignore();
        getline(cin, t.driver);

        t.onCall = false;
        taxis.push_back(t);
    }
}

void TaxiList::printAll() const {
    cout << "\n=== Усі таксі ===\n";
    for (const auto& t : taxis)
        printTaxi(t);
}

void TaxiList::addToBeginning() {
    Taxi t;
    cout << "Номер: "; cin >> t.number;
    cout << "Марка: "; cin >> t.model;
    cout << "Водій: "; cin.ignore(); getline(cin, t.driver);
    t.onCall = false;

    taxis.push_front(t);
}

void TaxiList::addBefore() {
    int beforeNum;
    cout << "Перед яким номером додати? ";
    cin >> beforeNum;

    auto it = findTaxi(taxis, beforeNum);
    if (it == taxis.end()) {
        cout << "Таксі з таким номером не знайдено.\n";
        return;
    }

    Taxi t;
    cout << "Номер нового таксі: "; cin >> t.number;
    cout << "Марка: "; cin >> t.model;
    cout << "Водій: "; cin.ignore(); getline(cin, t.driver);
    t.onCall = false;

    taxis.insert(it, t);
}

void TaxiList::removeByNumber() {
    int num;
    cout << "Введіть номер таксі для видалення: ";
    cin >> num;

    auto it = findTaxi(taxis, num);
    if (it != taxis.end()) {
        taxis.erase(it);
        cout << "Таксі видалено.\n";
    }
    else {
        cout << "Таксі не знайдено.\n";
    }
}

void TaxiList::setOnCall() {
    int num;
    cout << "Номер таксі, яке виїжджає: ";
    cin >> num;

    auto it = findTaxi(taxis, num);
    if (it != taxis.end()) {
        it->onCall = true;
        cout << "Встановлено: таксі на виклику.\n";
    }
    else {
        cout << "Таксі не знайдено.\n";
    }
}

void TaxiList::setFree() {
    int num;
    cout << "Номер таксі, що звільнилось: ";
    cin >> num;

    auto it = findTaxi(taxis, num);
    if (it != taxis.end()) {
        it->onCall = false;
        cout << "Встановлено: таксі вільне.\n";
    }
    else {
        cout << "Таксі не знайдено.\n";
    }
}

void TaxiList::filterPrint() const {
    int mode;
    cout << "1 – показати вільні\n2 – показати на виклику\nВаш вибір: ";
    cin >> mode;

    cout << "\n=== Результат ===\n";
    for (const auto& t : taxis) {
        if ((mode == 1 && !t.onCall) ||
            (mode == 2 && t.onCall)) {
            printTaxi(t);
        }
    }
}
