#include <iostream>
#include <string>
#include <functional>

void say_hello(std::string name) noexcept
{
    std::cout<< "Hello " << name << "\n";
}

void invoke(std::function<void(std::string)> func) noexcept
{
    func("Samuel");
}

int main()
{
    
    invoke(say_hello);

    return 0;
}