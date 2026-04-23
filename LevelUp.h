// #ifndef is a common C++ header guard to prevent multiple inclusions of the same header file
#ifndef LEVELUP_H
// #define is used to define a preprocessor macro, in this case, LEVELUP_H, which is used as a flag to indicate that the header file has been included
#define LEVELUP_H
//#include <string> is included to use the std::string class for handling text in the ExperienceSystem class
#include <string>

// The ExperienceSystem class manages the player's experience points (XP), levels, and prestige system in a game
class ExperienceSystem
{
    // Private member variables to track the player's current XP, level, prestige count, and various XP sources
private:
// currentXP tracks the total experience points the player has accumulated
    int currentXP;
// currentLevel tracks the player's current level
    int currentLevel;
// prestigeCount tracks the number of times the player has prestiged
    int prestigeCount;
// xpFromEnemyKill tracks the XP gained from killing enemies
    int xpFromEnemyKill;
    // xpFromQuest tracks the XP gained from completing quests
    int xpFromQuest;
    // xpFromDiscovery tracks the XP gained from discovering new areas or items

    int xpFromDiscovery;
    // xpFromBonus tracks the XP gained from various bonuses, such as events or multipliers
    int xpFromBonus;

// xpNeededPerLevel defines how much XP is required to level up
    int xpNeededPerLevel;
// maxLevelBeforePrestige defines the maximum level a player can reach before prestiging
    int maxLevelBeforePrestige;
// Private methods to check for level up and prestige conditions
    void checkLevelUp();
    void checkPrestige();
// Public methods to interact with the experience system, including gaining XP, retrieving current status, and resetting progress
public:
    // Constructor to initialize the experience system with default values
    ExperienceSystem();

    // XP gain methods for different sources of experience points
    void gainXP(int amount);
    // Specific methods to gain XP from different activities, which can be called when the player performs those actions in the game
    void gainXPFromEnemyKill();
    // Each of these methods will add a predefined amount of XP to the currentXP based on the activity performed
    void gainXPFromQuest();
    // Each of these methods will add a predefined amount of XP to the currentXP based on the activity performed
    void gainXPFromDiscovery();
    // Each of these methods will add a predefined amount of XP to the currentXP based on the activity performed
    void gainXPFromBonus();

    // Getters to retrieve the current XP, level, prestige count, and configuration values for XP requirements and level caps
    int getCurrentXP() const;
    // Each of these getter methods will return the current value of the respective member variable, allowing other parts of the game to access this information as needed
    int getCurrentLevel() const;
    // Each of these getter methods will return the current value of the respective member variable, allowing other parts of the game to access this information as needed
    int getPrestigeCount() const;
    // Each of these getter methods will return the current value of the respective member variable, allowing other parts of the game to access this information as needed
    int getXPNeededPerLevel() const;
    // Each of these getter methods will return the current value of the respective member variable, allowing other parts of the game to access this information as needed
    int getMaxLevelBeforePrestige() const;

    // Setters to configure the XP needed for leveling up and the maximum level before prestiging, allowing game designers to adjust the progression curve as needed
    void setXPNeededPerLevel(int xpRequired);
    void setMaxLevelBeforePrestige(int maxLevel);

    // Utility methods for resetting progress and retrieving the current status of the experience system
    void resetProgress();
    std::string getStatus() const;
};

#endif