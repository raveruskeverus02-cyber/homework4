#pragma once
#include <string>

class Toy {
private:
    std::string* name;
    int* ageLimit;
    double* price;
    bool* hasBattery;

    bool init(std::string n, int age, double p, bool battery);

public:
    Toy();
    Toy(std::string n, int age, double p, bool battery);
    Toy(const Toy& other);
    ~Toy();

    bool setName(std::string n);
    bool setAgeLimit(int age);
    bool setPrice(double p);
    bool setHasBattery(bool battery);

    std::string getName() const;
    int getAgeLimit() const;
    double getPrice() const;
    bool getHasBattery() const;

    void play() const;
};
