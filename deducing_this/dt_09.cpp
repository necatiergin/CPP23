#include <string>
#include <utility>
#include <type_traits>

class Person {
    std::string m_name;

public:
    decltype(auto) name(this auto&& self)
    {
        return (
            std::forward<decltype(self)>(self).m_name
        );
    }
};

int main()
{
    Person p;
    const Person cp;

    static_assert(
        std::is_same_v<decltype(p.name()),
                       std::string&>
    );

    static_assert(
        std::is_same_v<decltype(cp.name()),
                       const std::string&>
    );

    static_assert(
        std::is_same_v<decltype(std::move(p).name()),
                       std::string&&>
    );

    static_assert(
        std::is_same_v<decltype(std::move(cp).name()),
                       const std::string&&>
    );
}
