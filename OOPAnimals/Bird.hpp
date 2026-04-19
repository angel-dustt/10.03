#ifndef BIRD_HPP
#define BIRD_HPP
#include "Animal.hpp"

class Bird : virtual public Animal {
protected:
    double wingSpan;
    bool canFly;
    int altitude;

public:
    Bird(string name, int age, double weight, string color,
         double wingSpan, bool canFly, int altitude);

    void fly();
    void sing();
    void land();
};

#endif
