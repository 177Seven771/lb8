#include "Registry.h"
#include <iostream>
#include <iomanip>

using namespace std;

REGISTRY::REGISTRY() {}

REGISTRY::~REGISTRY() {}

void REGISTRY::addAuto(const AUTO& car) {
    cars.push_back(car);
}

static void printFullHeader() {
    cout << left << setw(20) << "Марка"
        << setw(15) << "Номер"
        << setw(10) << "Рік"
        << setw(10) << "Літраж" << endl;
    cout << string(55, '-') << endl;
}

static void printOldestHeader() {
    cout << left << setw(20) << "Марка"
        << setw(15) << "Номер" << endl;
    cout << string(35, '-') << endl;
}

void REGISTRY::printAll() {
    if (cars.empty()) {
        cout << "Реєстр порожній." << endl;
        return;
    }

    printFullHeader();
    for (const auto& car : cars) {
        cout << left << setw(20) << car.getBrand()
            << setw(15) << car.getNumer()
            << setw(10) << car.getYear()
            << setw(10) << fixed << setprecision(1) << car.getCapacity() << endl;
    }
}

void REGISTRY::printThreeOldest() {
    if (cars.empty()) {
        cout << "Реєстр порожній." << endl;
        return;
    }

    cars.sort(AUTO::AutoYearComparator());

    printOldestHeader();

    int count = 0;
    for (const auto& car : cars) {
        if (count >= 3) {
            break;
        }
        cout << left << setw(20) << car.getBrand()
            << setw(15) << car.getNumer() << endl;
        count++;
    }
}