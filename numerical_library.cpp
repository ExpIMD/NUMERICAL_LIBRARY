#include <stdexcept>
#include <vector>
#include "numerical_library.h"

namespace IMD{
    namespace MATH{
        constexpr unsigned long long factorial(unsigned int number) noexcept{        
            unsigned long long result{1};
        
            while(number > 0){
                result *= number;
                --number;
            }
        
            return result;
        }
        
        constexpr unsigned int gcd(unsigned int first, unsigned int second){
            if (first == 0 && second == 0)
                throw std::invalid_argument("first == 0 and second == 0");

            while(second != 0){
                unsigned int temp = second;
                second = first % second;
                first = temp;
            }
            return first;
        }
        
        constexpr unsigned int lcm(unsigned int first, unsigned int second){
            if (first == 0 || second == 0)
                return 0;

            return (first / gcd(first, second)) * second;
        }

        constexpr bool is_prime(unsigned int number){
            if (number < 2) return false;
            if (number == 2 || number == 3) return true;
            if (number % 2 == 0) return false;

            for(size_t i {3}; i * i <= number; i += 2)
                if (number % i == 0)
                    return false;
            return true;
        }

        void prime_factorization(unsigned int number, std::vector<unsigned int>& factors){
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



        





    }
}