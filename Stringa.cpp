//
// Created by gvnnp on 23/11/2025.
//

#include "Stringa.h"

Stringa::Stringa() {
    *(s) = '\0';
    dimensione = 0;
}

Stringa::Stringa(char s[]) {
    int i = 0;
    while (*(s+i) != '\0' && i<99) {
        *(this->s+i) = *(s+i);
        i++;
    }
    *((this->s) + i) = '\0';
    dimensione = i;
}

Stringa::~Stringa() {
    //nulla
}

int Stringa::calcolaDimensione () {
    int i = 0;
    while (*(s+i) != '\0' && i<99) {
        i++;
    }
    dimensione = i;
    return dimensione;
}

char * Stringa::ritorna() {
    return s;
}

void Stringa::reverse() {
    for (int i = 0; i<dimensione/2; i++) {
        char t = *(s+i);
        *(s+i) = *(s+dimensione-1-i);
        *(s+dimensione-1-i) = t;
    }
}

void Stringa::flip() {
    for (int i = 0; i<dimensione; i++) {
        char & c = *(s+i);
        if (c >= 65 && c<=90)
            c+=32;
        else if (c>=97 && c<= 122)
            c-=32;
    }
}

bool Stringa::palindroma() {
    int i = 0;
    while ((s+i) != (s+dimensione-1-i)) {
        if (*(s+i) != *(s+dimensione-1-i))
            return false;
        i++;
    }
    return true;
}

Stringa Stringa::operator+(Stringa & s2) {
    Stringa risultato;
    int i = 0;
    for (; i < dimensione && i < 99; i++) {
        risultato.s[i] = s[i];
    }
    int j = 0;
    for (; i < 99 && j < s2.dimensione; i++, j++) {
        risultato.s[i] = s2.s[j];
    }
    risultato.dimensione = i;
    risultato.s[i] = '\0';
    return risultato;
}

Stringa & Stringa::operator%(Stringa & s2) {
    Stringa * risultato = new Stringa();

    int i = 0;
    for (; i < dimensione && i < 99; i++) {
        risultato->s[i] = s[i];
    }
    int j = 0;
    for (; i < 99 && j < s2.dimensione; i++, j++) {
        risultato->s[i] = s2.s[j];
    }
    risultato->dimensione = i;
    risultato->s[i] = '\0';
    return *risultato;
}

int Stringa::operator~() {
    return dimensione;
}

bool Stringa::operator==(Stringa & s2) {
    if (dimensione != s2.dimensione) {
        return false;
    }
    for (int i = 0; i<dimensione; i++) {
        if (*(s+i) != *(s2.s + i)) {
            return false;
        }
    }
    return true;
}