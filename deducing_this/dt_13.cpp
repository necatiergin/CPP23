#include <type_traits>

struct Nec {
    int f1(int x) const&
    {
        return x * 2;
    }

    int f2(this const Nec& self, int x)
    {
        return x * 2;
    }
};

int main()
{
    auto p1 = &Nec::f1;
    auto p2 = &Nec::f2;

    static_assert(
        std::is_same_v<
        decltype(p1),
        int (Nec::*)(int) const&
        >
        );

    static_assert(
        std::is_same_v<
        decltype(p2),
        int (*)(const Nec&, int)
        >
        );
}
