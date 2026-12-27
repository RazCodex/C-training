// Complete Guide to C++ Programming Foundations
// Exercise 07_02
// Data Members, by Eduardo Corpeño 

#include <iostream>
#include <vector>
#include <string>

class Inventory{
private:
    std::vector<std::string> *items; // Pointers to a vector of items
    int capacity; // Maximum number of itmes allowed
};

int main(){
    
    std::cout << std::endl << std::endl;
    return 0;
}
