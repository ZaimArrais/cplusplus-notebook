#include <iostream>

int main () {

    int a = 10; // Copy initialization
    int b(20); // Direct initialization
    int c{30}; // Direct-list initialization (brace initialization)
    int d{}; // Empty-List initialization: initializes an int to zero.

    std::cout << "Copy Initialization: " << a << '\n';
    std::cout << "Direct Initialization: " << b << '\n';
    std::cout << "Direct-List Initialization: " << c << '\n';
    std::cout << "Empty-List Initialization: " << d << '\n';

    //Narrowing Conversions

    /*int x = 10.8; //Implicit conversion: truncates to 10
    int y(5.9); //Implicit conversion: truncates to 5
    int z{5.9}; // Compilation error: narrowing conversion*/

    int z{static_cast<int>(5.9)};

    std::cout << "Explicit conversion: " << z << '\n';

    return 0;
};