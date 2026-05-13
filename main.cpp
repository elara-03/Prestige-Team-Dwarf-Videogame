#include <iostream>
#include "LevelUp.h"

using namespace std;

int main()
{
    LevelUp player;

    player.displayStats();

    player.addXP(150);
    player.addTimePlayed(30);

    player.displayStats();

    // This is just to test reaching max level quickly
    for (int i = 0; i < 100; i++)
    {
        player.addXP(500);
    }

    player.displayStats();

    player.prestigePlayer();

    player.displayStats();

    return 0;
}