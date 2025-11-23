//
// Created by gvnnp on 23/11/2025.
//

#ifndef PERUZZI_ESSTRINGACLASSI_STRINGA_H
#define PERUZZI_ESSTRINGACLASSI_STRINGA_H
#include "Struttura.h"


class Stringa : public Struttura{
private:
    char s[100];
public:
    Stringa();
    Stringa(char s[]);
    ~Stringa() override;

    int calcolaDimensione () override;

    char * ritorna();
    void reverse();
    void flip();

    bool palindroma();

    Stringa operator+(Stringa & s2);
    Stringa & operator%(Stringa & s2);
    int operator~();
    bool operator==(Stringa & s2);
};


#endif //PERUZZI_ESSTRINGACLASSI_STRINGA_H