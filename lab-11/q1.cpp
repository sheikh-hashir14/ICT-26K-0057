#include <iostream>
#include <limits>
#include <string>

using namespace std;

class Animal {
private:
    string name;
    int age;

public:
    void setName(const string& animalName) {
        name = animalName;
    }

    string getName() const {
        return name;
    }

    void setAge(int animalAge) {
        if (animalAge >= 0) {
            age = animalAge;
        } else {
            age = 0;
            cout << "Invalid age entered. Defaulting to 0.\n";
        }
    }

    int getAge() const {
        return age;
    }

    void displayInfo() const {
        cout << "Name: " << name << ", Age: " << age << "\n";
    }
};

class Mammal : public Animal {
public:
    void feedBaby() const {
        cout << "Feeding baby mammal.\n";
    }
};

class Bird : public Animal {
public:
    void layEgg() const {
        cout << "Laying an egg.\n";
    }
};

class Reptile : public Animal {
public:
    void shedSkin() const {
        cout << "Shedding skin.\n";
    }
};

int main() {
    Mammal lion;
    lion.setName("Leo");
    lion.setAge(5);
    lion.displayInfo();
    lion.feedBaby();

    cout << "\n";

    Bird eagle;
    eagle.setName("Sky");
    eagle.setAge(3);
    eagle.displayInfo();
    eagle.layEgg();

    cout << "\n";

    Reptile snake;
    snake.setName("Viper");
    snake.setAge(2);
    snake.displayInfo();
    snake.shedSkin();

    return 0;
}