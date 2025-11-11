#pragma once
#include <iostream>
#include <string>

using namespace std;

class AUTO {
private:
    string brand;
    string numer;
    int year;
    double capacity;

public:
    AUTO();

    string getBrand() const;
    string getNumer() const;
    int getYear() const;
    double getCapacity() const;

    void setBrand(const string& b);
    void setNumer(const string& n);
    void setYear(int y);
    void setCapacity(double c);

    friend ostream& operator<<(ostream& out, const AUTO& car);
    friend istream& operator>>(istream& in, AUTO& car);

    static struct AutoYearComparator {
        bool operator()(const AUTO& a1, const AUTO& a2) {
            return a1.getYear() < a2.getYear();
        }
    };

    ~AUTO();
};