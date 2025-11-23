//
// Created by gvnnp on 23/11/2025.
//

#ifndef PERUZZI_ESSTRINGACLASSI_STRUTTURA_H
#define PERUZZI_ESSTRINGACLASSI_STRUTTURA_H


class Struttura {
protected:
    int dimensione;
public:
    virtual int calcolaDimensione() = 0;
    virtual ~Struttura() = default;
    Struttura();
};


#endif //PERUZZI_ESSTRINGACLASSI_STRUTTURA_H