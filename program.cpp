#include "numerical_library.h"
#include <iostream>

int main(){
    const int LIMIT {100};

    std::cout << "Hello, world!";

    std::vector<unsigned int> result;

    IMD::MATH::sieve_of_Eratosthenes(100, result);

    for(auto x : result)
        std::cout << x << " ";

    return 0;
}