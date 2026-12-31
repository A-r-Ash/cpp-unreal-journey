#include <iostream>
#include <memory>

struct Weapon
{
    int damage;
    Weapon(int d) : damage(d) {}
    ~Weapon() { std::cout << "Weapon " << damage << " deleted\n"; }
};

// Write your Player class here
class Player
{
    std::unique_ptr<Weapon> weapon;

public:
    void Equip(std::unique_ptr<Weapon> _weapon)
    {
        weapon = std::move(_weapon);
    }

    std::unique_ptr<Weapon> Drop()
    {
        return std::move(weapon);
    }

    int GetDamage() const
    {
        if (weapon != nullptr)
        {
            return weapon->damage;
        }
        else return 0;
    }
};


int main()
{
    Player player;
    std::cout << player.GetDamage() << '\n';

    player.Equip(std::make_unique<Weapon>(10));
    std::cout << player.GetDamage() << '\n';

    std::unique_ptr<Weapon> ground = player.Drop();
    std::cout << player.GetDamage() << '\n';
    std::cout << ground->damage << '\n';
}
