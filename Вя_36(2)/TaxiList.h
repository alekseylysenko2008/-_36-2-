#ifndef TAXILIST_H
#define TAXILIST_H

#include <list>
#include "Taxi.h"

class TaxiList {
private:
    std::list<Taxi> taxis;

public:
    void addInitial();
    void printAll() const;
    void addToBeginning();
    void addBefore();
    void removeByNumber();
    void setOnCall();
    void setFree();
    void filterPrint() const;
};

#endif
