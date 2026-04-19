#include "Cat.hpp"
#include <iostream>

Cat::Cat(string name, int age, double weight, string color,
         int lives, bool isLazy, double jumpHeight)
    : Animal(name, age, weight, color),
      lives(lives), isLazy(isLazy), jumpHeight(jumpHeight) {}

void Cat::meow() {
    cout << name << " мяукает\n";
}

void Cat::climb() {
    cout << name << " лазает\n";
}

void Cat::sleepAllDay() {
    cout << name << " спит весь день\n";
}
