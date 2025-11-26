#include "Taxi.h"
#include <iostream>

using namespace std;

void printTaxi(const Taxi& t) {
    cout << "Номер: " << t.number
        << ", Марка: " << t.model
        << ", Водій: " << t.driver
        << ", Стан: " << (t.onCall ? "на виклику" : "вільне")
        << endl;
}
