#ifndef CAT_HPP
#define CAT_HPP
#include "Animal.hpp"

class Cat : virtual public Animal {
protected:
    int lives;
    bool isLazy;
    double jumpHeight;

public:
    Cat(string name, int age, double weight, string color,
        int lives, bool isLazy, double jumpHeight);

    void meow();
    void climb();
    void sleepAllDay();
};

#endif
