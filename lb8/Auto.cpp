#include "Auto.h"
#include <iostream>
#include <string>

using namespace std;

AUTO::AUTO() : year(0), capacity(0.0) {}

AUTO::~AUTO() {}

string AUTO::getBrand() const {
    return this->brand;
}
string AUTO::getNumer() const {
    return this->numer;
}
int AUTO::getYear() const {
    return this->year;
}
double AUTO::getCapacity() const {
    return this->capacity;
}

void AUTO::setBrand(const string& b) {
    this->brand = b;
}
void AUTO::setNumer(const string& n) {
    this->numer = n;
}
void AUTO::setYear(int y) {
    this->year = y;
}
void AUTO::setCapacity(double c) {
    this->capacity = c;
}

ostream& operator<<(ostream& out, const AUTO& car) {
    out << "Марка:     " << car.brand << endl;
    out << "Номер:     " << car.numer << endl;
    out << "Рік:       " << car.year << endl;
    out << "Літраж:    " << car.capacity << " л." << endl;
    return out;
}

istream& operator>>(istream& in, AUTO& car) {
    cout << "Введіть марку: ";
    in.ignore();
    getline(in, car.brand);

    cout << "Введіть держ. номер: ";
    getline(in, car.numer);

    cout << "Введіть рік випуску: ";
    in >> car.year;

    cout << "Введіть літраж двигуна: ";
    in >> car.capacity;

    return in;
}