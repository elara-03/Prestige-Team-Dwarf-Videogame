#ifndef LEVELUP_H
#define LEVELUP_H

class LevelUp
{
private:
    int level;
    int prestige;
    int currentXP;
    int maxLevel;
    int xpPerLevel;
    int totalMinutesPlayed;

public:
    LevelUp();

    void addXP(int xpAmount);
    void addTimePlayed(int minutes);
    void checkLevelUp();
    void prestigePlayer();
    void displayStats() const;

    int xpNeededForNextLevel() const;

    int getLevel() const;
    int getPrestige() const;
    int getCurrentXP() const;
    int getTotalMinutesPlayed() const;
};

#endif