#include "Account.h"
#include <iostream>
#include <Windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << ">>> Початкова кількість об'єктів у системі: " << Object::getCount() << "\n\n";

    try {
        cout << "--- 1. Тестування ініціалізації з рядка ---\n";
        Account accStr("Шевченко UA998877 12.0 2500.50");
        cout << "Створено рахунок (з рядка): " << accStr << endl;

        cout << "\n--- 2. Стандартна ініціалізація та методи ---\n";
        Account myAcc("Коваленко", "UA44001122", 10.5, 1992.28);
        cout << "Створено рахунок: " << myAcc << endl;

        myAcc.setSurname("Сидоренко");
        cout << "Після зміни власника: " << myAcc.getSurname() << endl;

        myAcc.deposit(500.0);
        cout << "Після депозиту +500.00: " << (string)myAcc << endl;

        myAcc.withdraw(200.28);
        cout << "Після зняття -200.28: " << (string)myAcc << endl;

        myAcc.applyInterest();
        cout << "Після нарахування річних (10.5%): " << (string)myAcc << endl;

        cout << "\n--- 3. Конвертація та пропис ---\n";
        cout << "Сума в USD (курс 41.2): " << myAcc.convertToUSD(41.5) << " $" << endl;
        cout << "Сума в EUR (курс 44.8): " << myAcc.convertToEUR(45.0) << " €" << endl;
        cout << "Сума прописом: " << myAcc.getSumInWords() << endl;

        cout << "\n--- 4. Тестування винятків ---\n";
        try {
            cout << "Спроба зняти забагато коштів (10000.0)...\n";
            myAcc.withdraw(10000.0);
        }
        catch (const exception& e) {
            cout << "ПЕРЕХОПЛЕНО ПОМИЛКУ: " << e.what() << endl;
        }

        try {
            cout << "Спроба конвертації з від'ємним курсом...\n";
            myAcc.convertToUSD(-5.0);
        }
        catch (const exception& e) {
            cout << "ПЕРЕХОПЛЕНО ПОМИЛКУ: " << e.what() << endl;
        }

        cout << "\n>>> Кількість активних об'єктів (в кінці блоку try): " << Object::getCount() << endl;

    }
    catch (const exception& e) {
        cout << "\nКРИТИЧНА ПОМИЛКА ПРОГРАМИ: " << e.what() << endl;
    }

    return 0;
}