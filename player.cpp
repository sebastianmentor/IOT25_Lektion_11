#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <iomanip>
#include "player.h"

void checkAge(int &age){
    if(age < 0){
        throw std::invalid_argument("age is invalid");
    }
}

Player::Player(int age, std::string name, std::string team)
{   
    setAge(age);
}

Player::Player(int age)
{   
    name_ = "Jon Doe";
    team_ = "Noobs";
    setAge(age);
}

void Player::setAge(int age){
        checkAge(age);
        age_ = age;
    }

std::string Player::getTeam(void) {
        return team_;
    }

void Player::SwapTeam(std::string newTeam)
	{
		team_ = newTeam;
	}

void Player::getRich(void){
    std::cout << "Here is all the money in the world! Enojoy!! \n";
}