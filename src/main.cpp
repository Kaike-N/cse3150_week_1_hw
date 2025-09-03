#include <iostream>

#include "MathUtils.h"
#include "AdvancedMath.h"

int main(){
    int sum = MathUtils::add(3,4);
    int product = MathUtils::multiply(3,4);
    int square = AdvancedMath::square(3);

    std::cout << "a + b = " << sum << std::endl;
    std::cout << "a * b = " << product << std::endl;
    std::cout << "square(a) = " << square << std::endl;

    return 0;
}
