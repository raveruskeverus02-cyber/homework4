#include "Toy.h"
#include <iostream>

using namespace std;

bool Toy::init(string n, int age, double p, bool battery) {
    cout << "Вызван метод init()" << endl;
    if (n.empty()) {
        cout << "Ошибка: название игрушки не может быть пустым!" << endl;
        return false;
    }
    if (age < 0) {
        cout << "Ошибка: возрастное ограничение не может быть отрицательным!" << endl;
        return false;
    }
    if (p < 0.0) {
        cout << "Ошибка: цена игрушки не может быть отрицательной!" << endl;
        return false;
    }

    *name = n;
    *ageLimit = age;
    *price = p;
    *hasBattery = battery;
    return true;
}

Toy::Toy() {
    cout << "Вызван конструктор по умолчанию Toy()" << endl;
    name = new string();
    ageLimit = new int();
    price = new double();
    hasBattery = new bool();
    init("Без названия", 0, 0.0, false);
}

Toy::Toy(string n, int age, double p, bool battery) {
    cout << "Вызван конструктор с параметрами Toy(...)" << endl;
    name = new string();
    ageLimit = new int();
    price = new double();
    hasBattery = new bool();
    if (!init(n, age, p, battery)) {
        cout << "Объект создан с безопасными значениями по умолчанию." << endl;
        init("Без названия", 0, 0.0, false);
    }
}

Toy::Toy(const Toy& other) {
    cout << "Вызван конструктор копирования Toy(const Toy&)" << endl;
    name = new string();
    ageLimit = new int();
    price = new double();
    hasBattery = new bool();
    init(*other.name, *other.ageLimit, *other.price, *other.hasBattery);
}

Toy::~Toy() {
    cout << "Вызван деструктор ~Toy() для объекта: " << *name << endl;
    delete name;
    delete ageLimit;
    delete price;
    delete hasBattery;
}

bool Toy::setName(string n) {
    cout << "Вызван метод setName()" << endl;
    return init(n, *ageLimit, *price, *hasBattery);
}

bool Toy::setAgeLimit(int age) {
    cout << "Вызван метод setAgeLimit()" << endl;
    return init(*name, age, *price, *hasBattery);
}

bool Toy::setPrice(double p) {
    cout << "Вызван метод setPrice()" << endl;
    return init(*name, *ageLimit, p, *hasBattery);
}

bool Toy::setHasBattery(bool battery) {
    cout << "Вызван метод setHasBattery()" << endl;
    return init(*name, *ageLimit, *price, battery);
}

string Toy::getName() const {
    cout << "Вызван метод getName()" << endl;
    return *name;
}

int Toy::getAgeLimit() const {
    cout << "Вызван метод getAgeLimit()" << endl;
    return *ageLimit;
}

double Toy::getPrice() const {
    cout << "Вызван метод getPrice()" << endl;
    return *price;
}

bool Toy::getHasBattery() const {
    cout << "Вызван метод getHasBattery()" << endl;
    return *hasBattery;
}

void Toy::play() const {
    cout << "Вызван специфичный метод play()" << endl;
    cout << ">>> Играем с игрушкой «" << *name << "» (рекомендуется от " << *ageLimit << " лет). ";
    if (*hasBattery) {
        cout << "Включаем питание — игрушка светится и издаёт звуки!" << endl;
    }
    else {
        cout << "Батарейки не нужны — играем вручную!" << endl;
    }
}
