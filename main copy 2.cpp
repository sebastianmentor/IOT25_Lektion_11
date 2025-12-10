#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <iomanip>
// using namespace std;

// struct Player
// {
//    int x;
//    int y;
// };

// struct Player
// {
//    int x;
//    int y;
//    void Move(){
//         x += 1;
//     }
// };

class Person
{
public:
    int age;
    std::string firstName;
    std::string lastName;
    int birthmonth;
};

int main(){
    
    Person Sebastian;
    Sebastian.age = 22;
    Sebastian.birthmonth = 7;
    Sebastian.firstName = "Sebastian";
    Sebastian.lastName = "Ohman";

    std::cout << Sebastian.firstName <<" ålder är" << Sebastian.age << "\n";
    std::cout << "Sebastian lever i datorn på plats: "<< &Sebastian <<"\n";
    
    // struct Foo
    // {
    //    int x;
    // };
    
    // class Bar
    // {
    // public:
    //    int x;
    // };
    
    // std::cout << std::is_class<Foo>::value << " and " <<std::is_class<Bar>::value;

    
    // Player Sebastian = {23,87};
    // std::cout << "Sebastian: x " << Sebastian.x << '\n';
    // Sebastian.Move();
    // std::cout << "Sebastian: x " << Sebastian.x << '\n';

    return 0;
}
