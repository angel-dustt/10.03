#include "Dog.hpp"
#include <iostream>

Dog::Dog(string name, int age, double weight, string color,
         string breed, bool isTrained, int energyLevel)
    : Animal(name, age, weight, color),
      breed(breed), isTrained(isTrained), energyLevel(energyLevel) {}

void Dog::bark() {
    cout << name << " лает!\n";
}

void Dog::run() {
    cout << name << " бегает\n";
}

void Dog::fetch() {
    cout << name << " приносит мяч\n";
}
