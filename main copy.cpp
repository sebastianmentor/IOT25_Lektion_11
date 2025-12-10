#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <iomanip>
// using namespace std;

void print(const std::vector<std::string> &all_names){
    for (auto &name: all_names)
    {
        std::cout << name << "\n";
    }
}

void print(const std::vector<std::string> &all_names, std::string &prefix){
    for (auto &name: all_names)
    {
        std::cout << prefix <<name << "\n";
    }
}


void print(const std::vector<std::string> &all_names, int number_of_spaces){
    for (auto &name: all_names)
    {
        std::cout << std::string(number_of_spaces, ' ') <<name << "\n";
    }
}

// NEVER do this!!!
int *c_test_pointer(int *my_numer){
    int bad_value = 88; // allokerar minne på stacken
    std::cout << &bad_value << std::endl;
    *my_numer = bad_value;
    return my_numer;
    //return &bad_value;

}

void test_ref(int const &some_number){
    std::cout << "Then number passed:" << some_number << "has address "<< &some_number << std::endl;
}

int main(){
    int my_number = 42;
    int my_second_number = 12;
    int &ref_my_number = my_number;
    // int &no_ref = NULL; 

    // std::cout << my_number << '\n';
    test_ref(my_number);

    ref_my_number = 43;
    // my_number = 42;

    test_ref(ref_my_number);
    test_ref(my_second_number);

    // ref_my_number = NULL;
    // my_number = NULL;

    std::cout << my_number << '\n';
    //  my_number =        12
    ref_my_number = my_second_number;

    std::cout << my_number << '\n';


    std::vector <std::string> names;
    std::string new_name;

    while (true)
    {
        std::cout << "Enter a name or q to quit: ";
        std::getline(std::cin, new_name);
        
        if (new_name == "q")
        {
            break;
        }

        names.push_back(new_name);

    }
    std::string prefix = "A super name: ";
    print(names);
    print(names, 4);
    print(names, prefix);


    // for (auto &name: names)
    // {
    //     std::cout << name << "\n";
    // }

    int arr[] = {1,2,3,4,5};

    for (auto &i: arr)
    {   
        i *= 2;
    }

    for (auto &i: arr)
    {   
        std::cout << i << std::endl;
    }


    return 0;
}
