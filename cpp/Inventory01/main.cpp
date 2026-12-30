#include <iostream>
#include <string>
#include <unordered_map>

class Inventory
{
    // TODO 1: a map called items, from item name to count
    std::unordered_map<std::string, int> items;

public:

    void Add(const std::string& name, int amount)
    {
        // TODO 2: if amount is 0 or less, leave the function
        //         otherwise, add amount to this item's count
        if (amount <= 0) return;

        items[name] += amount;
    }

    int Count(const std::string& name) const
    {
        auto it = items.find(name);

        if (it == items.end())
        {
            return 0;
        }
            return it->second;  
    }

    bool Remove(const std::string& name,const int amount)
    {
        if (amount < 0)
        {
            return false;
        }

        if (Count(name) < amount)
        {
            return false;
        }
        else
        {
            items[name] -= amount;
            return true;
        }
    }
};

int main()
{
    Inventory inv;

    inv.Add("potion", 3);
    inv.Add("potion", 2);
    std::cout << inv.Count("potion") << '\n';

    inv.Add("potion", -4);
    std::cout << inv.Count("potion") << '\n';

    std::cout << inv.Remove("potion", 10) << '\n';
    std::cout << inv.Count("potion") << '\n';

    std::cout << inv.Remove("potion", 2) << '\n';
    std::cout << inv.Count("potion") << '\n';

    std::cout << inv.Count("sword") << '\n';

    std::cout << "--- extra tests ---\n";
    std::cout << inv.Remove("potion", 3) << '\n';
    std::cout << inv.Remove("sword", 1) << '\n';
}