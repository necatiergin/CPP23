#include <string>
#include <utility>

class Text {
    std::string m_str;

public:
    explicit Text(std::string str)
        : m_str{std::move(str)}
    {
    }

    Text appended(this Text self,
                  const std::string& suffix)
    {
        self.m_str += suffix;

        return self;
    }
};

int main()
{
    Text t{"Hello"};

    auto t1 = t.appended(" World");

    auto t2 = std::move(t).appended(" C++");

    auto t3 = Text{"Modern"}.appended(" C++");
}


/*
    
t.appended(...)	                Copy construction
std::move(t).appended(...)	    Move construction
Text{...}.appended(...)	        direct initialization with PRvalue
*/
    
