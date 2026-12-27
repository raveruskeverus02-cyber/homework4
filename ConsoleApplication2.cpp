#include <iostream>
#include <clocale>
#include "Toy.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "=== 1. Попытка создать объект с некорректными данными ===" << endl;
    Toy* badToy = new Toy("", -5, -100.0, true);
    badToy->play();
    delete badToy;

    cout << "\n=== 2. Создание корректного динамического объекта ===" << endl;
    Toy* toy = new Toy("Конструктор", 5, 1500.0, false);

    cout << "\n=== 3. Проверка работы методов Set (с ошибкой и без) ===" << endl;
    if (!toy->setPrice(-500.0)) {
        cout << "Изменение цены отклонено!" << endl;
    }
    toy->setName("Робот-трансформер");
    toy->setAgeLimit(6);
    toy->setPrice(2499.90);
    toy->setHasBattery(true);

    cout << "\n=== 4. Чтение полей через методы Get ===" << endl;
    cout << "Название: " << toy->getName() << endl;
    cout << "Возраст: " << toy->getAgeLimit() << "+" << endl;
    cout << "Цена: " << toy->getPrice() << " руб." << endl;
    cout << "На батарейках: " << (toy->getHasBattery() ? "Да" : "Нет") << endl;

    cout << "\n=== 5. Вызов специфичного метода ===" << endl;
    toy->play();

    cout << "\n=== 6. Удаление динамического объекта ===" << endl;
    delete toy;

    return 0;
}
