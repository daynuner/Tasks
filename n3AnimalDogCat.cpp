#include <iostream>
#include <string>

using namespace std;

class Animal {
public:
    virtual void speak() const = 0;
    virtual ~Animal() = default;
};

class Dog : public Animal {
    void speak() const override { cout << "Гав!" << endl; }
};

class Cat : public Animal {
    void speak() const override { cout << "Мяу!" << endl; }
};

class Bird : public Animal {
    void speak() const override { cout << "Чирик!" << endl; }
};

int main() {
    Animal* zoo[3];
    zoo[0] = new Dog();
    zoo[1] = new Cat();
    zoo[2] = new Bird();

    for (int i = 0; i < 3; i++) {
        zoo[i]->speak();
    }

    for (int i = 0; i < 3; i++) {
        delete zoo[i];
    }

    return 0;
}
