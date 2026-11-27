// Rocket.h
// James Berkey
// 11/27/26
// class interface for a rocket

#include <iostream>

class Rocket {

private:
    std::string name;

public:
    Rocket() {
        name = "Falcon 9";
        std::cout << "Rocket constructor called, rocket is named " <<
            this->name << std::endl;
    }

    virtual ~Rocket() {
        std::cout << "Rocket destructor for " << this->name << " called" <<
            std::endl;
    }
};