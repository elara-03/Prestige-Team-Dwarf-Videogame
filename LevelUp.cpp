#include "LevelUp.h"
#include <iostream>

using namespace std;

// Constructor
LevelUp::LevelUp()
{
    level = 1;
    prestige = 0;
    currentXP = 0;
    maxLevel = 55;
    xpPerLevel = 100;
    totalMinutesPlayed = 0;
}

// Adds experience points from battles, quests, enemies, etc.
void LevelUp::addXP(int xpAmount)
{
    if (xpAmount <= 0)
    {
        return;
    }

    if (level >= maxLevel)
    {
        cout << "You are already at the maximum level." << endl;
        cout << "Prestige is available." << endl;
        return;
    }

    currentXP += xpAmount;

    cout << "You gained " << xpAmount << " XP!" << endl;

    checkLevelUp();
}

// Adds experience based on time played
void LevelUp::addTimePlayed(int minutes)
{
    if (minutes <= 0)
    {
        return;
    }

    totalMinutesPlayed += minutes;

    // The player earns 10 XP for every minute played
    int xpFromTime = minutes * 10;

    cout << "You played for " << minutes << " minutes." << endl;
    cout << "You earned " << xpFromTime << " XP from time played!" << endl;

    addXP(xpFromTime);
}

// Checks if the player has enough XP to level up
void LevelUp::checkLevelUp()
{
    while (currentXP >= xpNeededForNextLevel() && level < maxLevel)
    {
        currentXP -= xpNeededForNextLevel();
        level++;

        cout << endl;
        cout << "LEVEL UP!" << endl;
        cout << "You are now level " << level << "!" << endl;
        cout << endl;
    }

    if (level >= maxLevel)
    {
        level = maxLevel;
        currentXP = 0;

        cout << endl;
        cout << "===================================" << endl;
        cout << "MAXIMUM LEVEL REACHED!" << endl;
        cout << "You reached Level " << maxLevel << "." << endl;
        cout << "You are now eligible to Prestige." << endl;
        cout << "Prestige will reset your level to 1." << endl;
        cout << "===================================" << endl;
        cout << endl;
    }
}

// Prestiges the player like Call of Duty
void LevelUp::prestigePlayer()
{
    if (level < maxLevel)
    {
        cout << endl;
        cout << "You cannot prestige yet." << endl;
        cout << "Reach Level " << maxLevel << " first." << endl;
        cout << endl;
        return;
    }

    prestige++;
    level = 1;
    currentXP = 0;

    cout << endl;
    cout << "===================================" << endl;
    cout << "PRESTIGE ACTIVATED!" << endl;
    cout << "You are now Prestige " << prestige << "." << endl;
    cout << "Your level has been reset to 1." << endl;
    cout << "Keep playing to level up again!" << endl;
    cout << "===================================" << endl;
    cout << endl;
}

// Calculates how much XP is needed for the next level
int LevelUp::xpNeededForNextLevel() const
{
    return xpPerLevel + (level * 25);
}

// Displays the player's current progression
void LevelUp::displayStats() const
{
    cout << endl;
    cout << "========== PLAYER STATS ==========" << endl;
    cout << "Prestige: " << prestige << endl;
    cout << "Level: " << level << endl;
    cout << "Current XP: " << currentXP << endl;

    if (level < maxLevel)
    {
        cout << "XP needed for next level: " << xpNeededForNextLevel() << endl;
    }
    else
    {
        cout << "MAX LEVEL REACHED" << endl;
        cout << "Prestige is available." << endl;
    }

    cout << "Total time played: " << totalMinutesPlayed << " minutes" << endl;
    cout << "==================================" << endl;
    cout << endl;
}

// Getter for level
int LevelUp::getLevel() const
{
    return level;
}

// Getter for prestige
int LevelUp::getPrestige() const
{
    return prestige;
}

// Getter for current XP
int LevelUp::getCurrentXP() const
{
    return currentXP;
}

// Getter for total minutes played
int LevelUp::getTotalMinutesPlayed() const
{
    return totalMinutesPlayed;
}