#ifndef __NUMERICAL_LIBRARY_
#define __NUMERICAL_LIBRARY_

#include <vector>

namespace IMD{
    namespace MATH{
        const double EPSILON{1e-8};

        constexpr unsigned long long factorial(unsigned int number) noexcept;
        
        constexpr unsigned int gcd(unsigned int first, unsigned int second);
        
        constexpr unsigned int lcm(unsigned int first, unsigned int second);

        constexpr bool is_prime(unsigned int number);

        void prime_factorization(unsigned int number, std::vector<unsigned int>& factors);

        void sieve_of_Eratosthenes(size_t limit, std::vector<unsigned int>& primes);

        double pow(double base, int exponent);

        double Newton_root(double number, unsigned int degree, double epsilon = EPSILON);

        double sqrt(double number, double epsilon = EPSILON);

        double cbrt(double number, double epsilon = EPSILON);



    }
}

#endif