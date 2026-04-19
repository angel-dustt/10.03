#include "FlyingCat.hpp"
#include <iostream>

FlyingCat::FlyingCat(string name, int age, double weight, string color,
                     int lives, bool isLazy, double jumpHeight,
                     double wingSpan, bool canFly, int altitude,
                     bool hasWings, double magicPower)
    : Animal(name, age, weight, color),
      Bird(name, age, weight, color, wingSpan, canFly, altitude),
      Cat(name, age, weight, color, lives, isLazy, jumpHeight),
      hasWings(hasWings), magicPower(magicPower) {}

void FlyingCat::flyLikeCat() {
    cout << name << " летает как магический кот\n";
}

void FlyingCat::useMagic() {
    cout << name << " использует магию, сила: " << magicPower << endl;
}
