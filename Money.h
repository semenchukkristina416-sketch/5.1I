#pragma once
#include "Object.h"
#include <iostream>
#include <string>
#include <stdexcept> 

using namespace std;

class Money : public Object {
protected: 
    int b500, b200, b100, b50, b20, b10, b5, b2, b1;
    int c50, c25, c10, c5, c2, c1;

public:
    Money();
    Money(double sum);
    Money(const string& str); 
    Money(const Money& other);

    double toDouble() const;
    void fromDouble(double sum); 

    Money operator+(const Money& other) const;
    Money operator-(const Money& other) const;
    Money operator*(double factor) const;
    Money operator/(double factor) const;
    double operator/(const Money& other) const;

    bool operator==(const Money& other) const;
    bool operator>(const Money& other) const;

    Money& operator++();
    Money operator++(int);

    operator string() const;
    friend ostream& operator<<(ostream& os, const Money& m);
    friend istream& operator>>(istream& is, Money& m);
};

