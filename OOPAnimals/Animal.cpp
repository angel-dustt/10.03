#include "Animal.hpp"
#include <iostream>

Animal::Animal(string name, int age, double weight, string color)
    : name(name), age(age), weight(weight), color(color) {}

void Animal::eat() {
    cout << name << " ест\n";
}

void Animal::sleep() {
    cout << name << " спит\n";
}

void Animal::makeSound() {
    cout << name << " издает звук\n";
}

void Animal::info() {
    cout << "Имя: " << name << ", Возраст: " << age
         << ", Вес: " << weight << ", Цвет: " << color << endl;
}
