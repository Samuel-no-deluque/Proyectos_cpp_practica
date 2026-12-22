#include <iostream>
#include <string>
#include <functional>

void say_hello(std::string name) noexcept
{
    std::cout<< "Hello " << name << "\n";
}


int main()
{
    std::function<void(std::string)> func = say_hello;
    func("Samuel");
    //say_hello();

    return 0;
}