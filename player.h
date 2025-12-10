#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <iomanip>
#include <stdexcept>

class Player
{
private:
    int age_;
    std::string name_;
    std::string team_;

public:
    Player(int age, std::string name, std::string team);
    Player(int age);

    void SwapTeam(std::string newTeam);
    void setAge(int age);
    void getRich(void);

    std::string getTeam(void);
};

void checkAge();
#endif // PLAYER_H

