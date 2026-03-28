#ifndef RUNSESSION_H
#define RUNSESSION_H

#include "Interfaces.h"
#include "ShopSystem.h"

class RunSession {
private:
    IInputGenerator* inputGen;
    IScoringRule* scoringRule;
    IRewardRule* rewardRule;
    ShopSystem shop;
    
    int money;
    int currentRound;
    const int MAX_ROUNDS = 3;

public:
    RunSession(IInputGenerator* ig, IScoringRule* sr, IRewardRule* rr);
    void StartRun();
};

#endif