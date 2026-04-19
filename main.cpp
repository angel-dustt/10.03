#include "Dog.hpp"
#include "Cat.hpp"
#include "Bird.hpp"
#include "FlyingCat.hpp"

int main() {
    Dog dog("Рекс", 5, 20.5, "коричневый", "овчарка", true, 80);
    Cat cat("Мило", 3, 4.2, "белый", 9, true, 2.5);
    Bird bird("Скай", 2, 1.1, "синий", 0.8, true, 100);

    FlyingCat fc("МагКот", 4, 3.5, "черный",
                 9, false, 3.0,
                 1.2, true, 200,
                 true, 99.9);

    dog.bark();
    dog.eat();

    cat.meow();
    cat.sleepAllDay();

    bird.fly();
    bird.sing();

    fc.flyLikeCat();
    fc.useMagic();

    fc.eat();
    fc.info();

    return 0;
}
