
#include <iostream>
#include <string>
#include <functional>
#include <map>

struct Character {
    std::string name_{"None " };

    static void print_character(Character *character) noexcept
    {
    std::cout << "Character name is: " << character -> name_ << "\n";
    }
    void print_name() noexcept
    {
        std::cout << "Name is: " << this -> name_ << "\n";
    }
};

class EventSystem{
public:
    void bind_action(Character * character, std::function<void(Character *)> action) noexcept
    {
        actions_.insert(std::pair(character, action));
    }

    void dispatch() noexcept
    {
        for (auto& [character, action] : actions_){
            action(character);
        }
    }
private:
    std::map<Character *, std::function<void(Character *)>> actions_{};
};


int main()
{
    Character player{"Samuel"};
    Character enemy{"grillo"};
    Character nube{ "nube" };

    EventSystem event_system{};
    event_system.bind_action(&player, &Character::print_character);
    event_system.bind_action(&enemy, &Character::print_character);
    event_system.bind_action(&nube, [&nube](Character * character)
    {
        Character::print_character(&nube);
        nube.print_name();
    });

    event_system.dispatch();

    return 0;
}