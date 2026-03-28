#ifndef GAMERULES_H
#define GAMERULES_H

#include "Interfaces.h"
#include <cstdlib>
#include <ctime>

class RandomInputGenerator : public IInputGenerator {
public:
    RandomInputGenerator() { std::srand(std::time(nullptr)); }
    int GenerateInput() override { return (std::rand() % 5) + 1; }
};

class BasicScoringRule : public IScoringRule {
public:
    int ComputeBaseScore(int input) override { return input * 2; }
};

class ModifiedRewardRule : public IRewardRule {
public:
    int ComputeReward(int baseScore) override { return baseScore + 2; }
};

#endif