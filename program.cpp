#include "numerical_library.h"
#include <iostream>

int main(){
    const int LIMIT {100};

    std::cout << "Hello, world!" << std::endl;

    std::cout << IMD::MATH::Newton_root(3, 3) << std::endl;

    return 0;
}