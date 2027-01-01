#include <iostream>

int main()
{
    // Compile-time constants
    const int max_health{100};
    constexpr int max_players{4};

    // Both variables are immutable after initialization.
    // max_health = 200; // Compilation error.
    // max_players = 6;  // Compilation error.

    std::cout << "Max health: " << max_health << '\n';
    std::cout << "Max players: " << max_players << '\n';

    // Runtime constants
    int input{};

    std::cout << "Enter a number: ";
    std::cin >> input;

    // const permits initialization using runtime values.
    const int runtime_value{input};

    // constexpr requires a constant expression.
    // constexpr int compile_time_value{input}; // Compilation error.

    std::cout << "Runtime constant: " << runtime_value << '\n';

    // Constant expressions

    const int a{10};
    constexpr int b{a}; // Valid: a is usable in a constant expression.

    // constexpr int c{runtime_value}; // Compilation error.

    std::cout << "Compile-time constant: " << b << '\n';

    return 0;
}