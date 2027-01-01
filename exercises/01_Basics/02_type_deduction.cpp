#include <iostream>

int main () {

    // int x = 10.8; // Copy initialization: truncates to 10.
    // int x(5.9);   // Direct initialization: truncates to 5.
    // int x{5.9};   // Direct-list initialization: rejects narrowing.

    auto health{100};
    auto speed{5.5f};
    auto gravity{9.81};

    health = static_cast<int>(75.8);

    std::cout << health << '\n';
    std::cout << speed << '\n';
    std::cout << gravity << '\n';

    return 0;
}