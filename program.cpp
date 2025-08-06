#include "numerical_library.h"
#include <iostream>

int main(){
    const int LIMIT {100};

    std::vector<unsigned int> result;

    IMD::MATH::prime_factorization(100, result);

    for(auto x : result)
        std::cout << x << " ";

    return 0;
}