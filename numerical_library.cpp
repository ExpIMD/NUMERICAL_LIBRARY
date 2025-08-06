#include <stdexcept>
#include <vector>
#include <array>
#include "numerical_library.h"

constexpr unsigned long long IMD::MATH::factorial(unsigned int number) noexcept{        
    unsigned long long result{1};
        
    while(number > 0){
        result *= number;
        --number;
    }
        
    return result;
}
        
constexpr unsigned int IMD::MATH::gcd(unsigned int first, unsigned int second){
    if (first == 0 && second == 0)
        throw std::invalid_argument("first == 0 and second == 0");

    while(second != 0){
        unsigned int temp = second;
        second = first % second;
        first = temp;
    }
    return first;
}
        
constexpr unsigned int IMD::MATH::lcm(unsigned int first, unsigned int second){
    if (first == 0 || second == 0)
        return 0;

    return (first / gcd(first, second)) * second;
}

constexpr bool IMD::MATH::is_prime(unsigned int number){
    if (number < 2) return false;
    if (number == 2 || number == 3) return true;
    if (number % 2 == 0) return false;

    for(size_t i {3}; i * i <= number; i += 2)
        if (number % i == 0)
            return false;
    return true;
}

void IMD::MATH::prime_factorization(unsigned int number, std::vector<unsigned int>& factors){
    factors.resize(0);

    for (unsigned int i {2}; i * i <= number; ++i) {
        while (number % i == 0) {
            factors.push_back(i);
            number /= i;
        }
    }
    if (number > 1)
        factors.push_back(number);
}

void IMD::MATH::sieve_of_Eratosthenes(size_t limit, std::vector<unsigned int>& primes) {
    if (limit < 2) return;
        
    primes.push_back(2);
        
    size_t size {(limit - 1) / 2};
    std::vector<bool> is_prime(size, true);
        
    for (size_t p {3}; p <= limit; p += 2) {
        if (p * p > limit) break;
        if (is_prime[(p - 3) / 2])
            for (size_t multiple {p * p}; multiple <= limit; multiple += 2 * p)
                if (multiple >= 3)
                    is_prime[(multiple - 3) / 2] = {false};
    }
        
    for (size_t i {0}; i < size; ++i)
        if (is_prime[i])
            primes.push_back(2 * i + 3);
}

double IMD::MATH::pow(double base, int exponent){
    if (base == 0)
        if (exponent <= 0)
            throw std::invalid_argument("Undefined");
        else return 0;

    if (exponent < 0) {
        base = 1.0 / base;
        exponent = -exponent;
    }
        
    double result {1.0};
    while (exponent > 0) {
        if (exponent % 2 == 1)
            result *= base;

        base *= base;
        exponent /= 2;
    }
            
    return result;
}

double IMD::MATH::Newton_root(double number, unsigned int degree, double epsilon){
    if (degree <= 0)
        throw std::invalid_argument("The degree must be a positive integer");

    if (number < 0 && degree % 2 == 0)
        throw std::invalid_argument("Cannot calculate even root of negative number");


    double current {(number < 1) ? number : number / degree}; // Initial approximation
    double previous {0.0};
    
    do {
        previous = current;
        current = ((degree - 1) * previous + number / pow(previous, degree - 1)) / degree;
    } while (std::abs(current - previous) > epsilon);

    return current;
}

double IMD::MATH::sqrt(double number, double epsilon){
    return Newton_root(number, 2, epsilon)
}

double IMD::MATH::cbrt(double number, double epsilon){
    return Newton_root(number, 3, epsilon)
}