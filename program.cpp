#include "numerical_library.h"
#include <iostream>

int main(){
    const int LIMIT {100};

    for(size_t i{0}; i < LIMIT; ++i){
        if (IMD::MATH::is_prime(i))
        std::cout << i << std::endl;
    }
    
    return 0;
}