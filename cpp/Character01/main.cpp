#include <iostream>
#include <string>
#include "Character.h"

int main()
{
    Character hero("Arash", 100);
    hero.PrintStatus();

    hero.Heal(20);
    hero.PrintStatus();
    hero.TakeDamage(30);
    hero.PrintStatus();
    hero.TakeDamage(-5);
    hero.PrintStatus();
    hero.Heal(50);
    hero.PrintStatus();
    hero.TakeDamage(500);
    hero.PrintStatus();
    hero.Heal(10);
    hero.PrintStatus();

    hero.TakeDamage(10);
    hero.Heal(-5);

    Character weak("Zero", 0);
    weak.PrintStatus();
}