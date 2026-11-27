// main.cpp
// James Berkey
// 11/27/26
// main function for a rocket application

#include <iostream>
#include "Rocket.h"

int main() {
    Rocket* obj = new Rocket();
    delete obj;  // Explicitly delete the object to invoke the destructor

    return 0;
}