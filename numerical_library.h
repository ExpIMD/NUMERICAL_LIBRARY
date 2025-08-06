#include <stdexcept>

constexpr long long factorial(int number) noexcept{
    if (number < 0)
        throw std::invalid_argument("number < 0");

    long long result{1};

    while(number > 0){
        result *= number;
        --number;
    }

    return result;
}