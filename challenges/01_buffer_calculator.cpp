#include <iostream>

int main() {

    int width{};
    int height{};

    std::cout << "Resolution Calculator" << '\n';
    std::cout << "Please enter the height: ";
    std::cin >> height;
    std::cout << "Please enter the width: ";
    std::cin >> width;

    const int runtime_width{width};
    const int runtime_height{height};

    constexpr auto bytes_per_pixel{4};
    constexpr auto bytes_per_kib{1024};

    const int pixels{runtime_height * runtime_width};

    const int bytes{pixels * bytes_per_pixel};

    const double memory_mib{bytes / static_cast<double>(bytes_per_kib * bytes_per_kib)};

    std::cout << "Resolution: " << runtime_height << " x " << runtime_width << '\n';
    std::cout << "Bytes per pixel: " << bytes_per_pixel << '\n';
    std::cout << "Total Pixels: " << pixels << '\n';
    std::cout << "Memory (In Bytes): " << bytes << '\n';
    std::cout << "Memory (MiB): " << memory_mib << '\n';

    return 0;
}