// This code holds the passive time based leveling system for the player
// I'll make a separate hpp that holds the information for bonus xp from bosses and tasks

#pragma once

class passivexpsystem
{
public:
// Constructor
    passiveXPSystem();

// Main update function gets called in loop
    void update(float deltaTime, bool isActive);

// Getters (read-only access)
    int getLevel() const;
    float getXP() const;

private:
// Core player state
    int currentLevel;
    float currentXP;

// Prestige system
    int prestigeLevel;

// Max level before prestige
    static const int MAX_LEVEL = 15;

// XP gain rate
    float xpPerSecond;

// Internal helper functions
    void updatexppersecond();
    float xprequiredforlevel(int level) const;
    void checklevelup(bool isActive);
};