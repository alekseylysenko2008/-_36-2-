#include "functions.h"

void init(list<Taxi>& onTaxi) {
    int n;
    cout << "Кількість таксі: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        Taxi t;
        cout << "Номер: ";
        cin >> t.number;
        cout << "Марка: ";
        cin >> t.brand;
        cout << "Водій: ";
        cin.ignore();
        getline(cin, t.driver);
        cout << "1 - зайнятий, 0 - вільний: ";
        cin >> t.onCall;

        onTaxi.push_back(t);
    }
}

void printAll(const list<Taxi>& onTaxi) {
    for (auto& t : onTaxi) {
        cout << "Номер: " << t.number
            << ", Марка: " << t.brand
            << ", Водій: " << t.driver
            << ", Статус: " << (t.onCall ? "зайнятий" : "вільний")
            << endl;
    }
}

void pushFront(list<Taxi>& onTaxi, const Taxi& t) {
    onTaxi.push_front(t);
}

void insertBefore(list<Taxi>& onTaxi, int beforeNumber, const Taxi& t) {
    for (auto it = onTaxi.begin(); it != onTaxi.end(); ++it) {
        if (it->number == beforeNumber) {
            onTaxi.insert(it, t);
            return;
        }
    }
}

void eraseTaxi(list<Taxi>& onTaxi, int number) {
    for (auto it = onTaxi.begin(); it != onTaxi.end(); ++it) {
        if (it->number == number) {
            onTaxi.erase(it);
            return;
        }
    }
}

void setOnCall(list<Taxi>& onTaxi, int number) {
    for (auto& t : onTaxi) {
        if (t.number == number) {
            t.onCall = true;
            return;
        }
    }
}

void setFree(list<Taxi>& onTaxi, int number) {
    for (auto& t : onTaxi) {
        if (t.number == number) {
            t.onCall = false;
            return;
        }
    }
}

void printByStatus(const list<Taxi>& onTaxi, bool freeTaxis) {
    for (auto& t : onTaxi) {
        if (t.onCall == !freeTaxis) {
            cout << "Номер: " << t.number
                << ", Марка: " << t.brand
                << ", Водій: " << t.driver << endl;
        }
    }
}
