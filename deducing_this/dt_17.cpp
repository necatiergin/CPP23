#include <iostream>
#include <type_traits>

struct Der;

struct Base {
    template <typename Self>
    void func(this Self&& self)
    {
        if constexpr (std::is_same_v<Self, Base&>)
            std::cout << "Self is Base&\n";

        else if constexpr (std::is_same_v<Self, Der&>)
            std::cout << "Self is Der&\n";
    }
};

struct Der : Base {};

int main()
{
    Der d;

    Base& bref = d;

    d.func();       // Self is Der&
    bref.func();    // Self is Base&
}
