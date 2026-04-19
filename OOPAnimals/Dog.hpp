#ifndef DOG_HPP
#define DOG_HPP
#include "Animal.hpp"

class Dog : public Animal {
private:
    string breed;
    bool isTrained;
    int energyLevel;

public:
    Dog(string name, int age, double weight, string color,
        string breed, bool isTrained, int energyLevel);

    void bark();
    void run();
    void fetch();
};

#endif
