#include "Bird.hpp"
#include <iostream>

Bird::Bird(string name, int age, double weight, string color,
           double wingSpan, bool canFly, int altitude)
    : Animal(name, age, weight, color),
      wingSpan(wingSpan), canFly(canFly), altitude(altitude) {}

void Bird::fly() {
    cout << name << " летает\n";
}

void Bird::sing() {
    cout << name << " поет\n";
}

void Bird::land() {
    cout << name << " приземляется\n";
}
