#include <iostream>

struct Point {
    int x{};
    int y{};

    Point translated(this Point self, int dx, int dy)
    {
        self.x += dx;
        self.y += dy;

        return self;
    }
};

int main()
{
    Point p1{ 10, 20 };

    auto p2 = p1.translated(5, 7);

    std::cout << p1.x << ' ' << p1.y << '\n';
    std::cout << p2.x << ' ' << p2.y << '\n';
}
