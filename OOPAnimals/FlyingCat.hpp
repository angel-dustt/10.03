#ifndef FLYINGCAT_HPP
#define FLYINGCAT_HPP
#include "Bird.hpp"
#include "Cat.hpp"

class FlyingCat : public Bird, public Cat {
private:
    bool hasWings;
    double magicPower;

public:
    FlyingCat(string name, int age, double weight, string color,
              int lives, bool isLazy, double jumpHeight,
              double wingSpan, bool canFly, int altitude,
              bool hasWings, double magicPower);

    void flyLikeCat();
    void useMagic();
};

#endif
