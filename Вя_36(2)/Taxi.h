#ifndef TAXI_H
#define TAXI_H

#include <string>

struct Taxi {
    int number;
    std::string model;
    std::string driver;
    bool onCall;
};

void printTaxi(const Taxi& t);

#endif
