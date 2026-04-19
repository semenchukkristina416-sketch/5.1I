#pragma once
#include "Money.h"

using namespace std;

class Account : public Money {
private:
    string surname;
    string accNumber;
    double interestRate;

public:
    Account();
    Account(string s, string n, double r, double startSum);
    Account(const string& str); 
    Account(const Account& other);

    void setSurname(string newS) {
        if (!newS.empty()) surname = newS;
        else throw invalid_argument("Помилка: Прізвище не може бути порожнім!");
    }
    string getSurname() const { return surname; }

    void withdraw(double amount);
    void deposit(double amount);
    void applyInterest();

    double convertToUSD(double rate) const {
        if (rate <= 0) throw invalid_argument("Курс має бути > 0");
        return toDouble() / rate;
    }
    double convertToEUR(double rate) const {
        if (rate <= 0) throw invalid_argument("Курс має бути > 0");
        return toDouble() / rate;
    }

    string getSumInWords() const;

    Account& operator=(const Account& other);
    operator string() const;
    friend ostream& operator<<(ostream& os, const Account& a);
    friend istream& operator>>(istream& is, Account& a);
};
