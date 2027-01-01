#include <iostream>
#include <string>

int main() {

    std::string first("Hello");
    std::string second("World!");

    std::string message(first + " " + second);

    std::cout << message << '\n';
    std::cout << message.size() << '\n';
    std::cout << message.capacity() << '\n';

    return 0;
}