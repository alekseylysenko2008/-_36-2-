#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include <list>
#include <iostream>
#include "Taxi.h"
using namespace std;

void init(list<Taxi>& onTaxi);

void printAll(const list<Taxi>& onTaxi);

void pushFront(list<Taxi>& onTaxi, const Taxi& t);

void insertBefore(list<Taxi>& onTaxi, int beforeNumber, const Taxi& t);

void eraseTaxi(list<Taxi>& onTaxi, int number);

void setOnCall(list<Taxi>& onTaxi, int number);

void setFree(list<Taxi>& onTaxi, int number);

void printByStatus(const list<Taxi>& onTaxi, bool freeTaxis);

#endif
