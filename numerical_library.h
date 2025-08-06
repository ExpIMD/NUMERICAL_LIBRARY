#include <stdexcept>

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
    }
}