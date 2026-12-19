#include <iostream>

int main()
{
    auto counter = [n = 0](this auto& self) {
        return ++n;
        };

    std::cout << counter() << '\n';
    std::cout << counter() << '\n';
    std::cout << counter() << '\n';
}
