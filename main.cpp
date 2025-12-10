#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <iomanip>
#include "player.h"


class Person {
private:
    std::string name;
    int age;

public:
    // Konstruktör
    Person(const std::string& name, int age)
        : name(name), age(age)
    {
        if (age < 0) {
            this->age = 0; // enkel validering
        }
    }

    // Getter för namn
    std::string getName() const {
        return name;
    }

    // Getter för ålder
    int getAge() const {
        return age;
    }

    // Setter för namn
    void setName(const std::string& newName) {
        name = newName;
    }

    // Setter för ålder
    void setAge(int newAge) {
        if (newAge >= 0) {
            age = newAge;
        }
    }

    // En enkel metod
    void sayHello() const {
        std::cout << "Hej! Jag heter " << name 
                  << " och jag är " << age << " år.\n";
    }
};

int main() {
    Person p("Anna", 25);
    p.sayHello();

    p.setAge(30);
    p.setName("Anna Karlsson");

    std::cout << p.getName() << " är nu " << p.getAge() << " år.\n";

    Player player(33,"Peter Forsberg", "Modo");
    player.SwapTeam("Colorado Avalanche");
    std::cout << player.getTeam() << "\n";
    player.getRich();
    std::string playerTeam = player.getTeam();
    playerTeam = "hejhej";
    std::cout << player.getTeam() << "\n";


    return 0;
}
