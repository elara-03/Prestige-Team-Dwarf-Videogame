<<<<<<< HEAD
// This is the actual code implementation, its a work in progress but i think the foundation is sound.

#include "passivexpsystem.hpp"
#include <arduino.h>

// Constructor
passivexpsystem::passivexpsystem() {
currentlevel = 1;
currentXP = 0.0f;
prestigelevel = 0;

updatexppersecond();
}

// Update function
void passivexpsystem::update(float deltatime, bool isactive) {

// AFK prevention: no XP if not active in game
if (!isactive)
return;

// Passive xp gain based on time
currentXP += xppersecond * deltatime;

// check player for level up
checklevelup(isactive);
}

// Level up and prestige logic
void passivexpsystem::checklevelup(bool isactive) {

// this whole thing handles the leveling up process
while (currentlevel < MAX_LEVEL &&
    currentXP >= xprequiredforlevel(currentlevel)){
        currentXP -= xprequiredforlevel(currentlevel); currentlevel++;

// Level up text
serial.println("Level Up! you are now level");
serial.println(currentlevel);

// Recalculate xp for new level
updatexppersecond();
}

// Handle prestige when max level is reached 
if (currentlevel == MAX_LEVEL && currentxp >= xprequiredforlevel(currentlevel))

{
prestigelevel++; 
serial.print(prestigelevel); serial.println("!");

// Reset progression
currentlevel = 1; currentxp = 0.0f;
updatexppersecond();
}
}

// Update xp/sec so each level is reached in 2 hrs
void passivexpsystem::updatexppersecond()
{
float timeperlevel = 7200.0f; // 2 hours in seconds
xppersecond = xprequiredforlevel(currentlevel) / timeperlevel;
}

// Getter: current level
int passivexpsystem::getlevel() const {
return currentlevel;
}

// Getter: current XP
float passivexpsystem::getxp() const {
return currentxp;
=======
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
>>>>>>> a1b416a8e19be1039e01bc21583bb140b70671c4
}