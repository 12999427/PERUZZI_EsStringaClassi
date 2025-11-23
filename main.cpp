#include <iostream>

#include "Stringa.h"

using namespace std;

void PrintaDettagli(Stringa & s) {
    cout << "Stringa: " << s.ritorna() <<endl;
    cout<<"\tDimensione = Lunghezza = " << s.operator~() << endl;
    cout<<"\tPalindroma ? : " << s.palindroma() << endl;
    s.reverse();
    cout<<"\tReverse = " << s.ritorna() << endl;
    s.flip();
    cout<<"\tFlip = " << s.ritorna() << endl;
}

int main() {
    Stringa s1;
    PrintaDettagli(s1);
    Stringa s2("CiaOo");
    PrintaDettagli(s2);
    Stringa s3("itopinonavevanonipoti");
    PrintaDettagli(s3);

    return 0;
}

//ma cos'è la "dimensione"
//è la stessa cosa della lunghezza?
//boh
//preferisco i bubble sort