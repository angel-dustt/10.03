#ifndef ANIMAL_HPP
#define ANIMAL_HPP
#include <string>
using namespace std;

class Animal {
protected:
    string name;
    int age;
    double weight;
    string color;

public:
    Animal(string name, int age, double weight, string color);

    void eat();
    void sleep();
    void makeSound();
    void info();
};

#endif
