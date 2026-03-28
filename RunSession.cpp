#include "RunSession.h"
#include <iostream>

RunSession::RunSession(IInputGenerator* ig, IScoringRule* sr, IRewardRule* rr)
    : inputGen(ig), scoringRule(sr), rewardRule(rr), money(0), currentRound(1) {}

void RunSession::StartRun() {
    std::cout << "=== RUN START ===\n";
    
    while (currentRound <= MAX_ROUNDS) {
        std::cout << "Round " << currentRound << "\n";

        int input = inputGen->GenerateInput();
        std::cout << "[PLAY] input generated: " << input << "\n";

        int baseScore = scoringRule->ComputeBaseScore(input);
        std::cout << "[SCORE] base score: " << baseScore << "\n";

        int reward = rewardRule->ComputeReward(baseScore);

        money += reward;
        std::cout << "[REWARD] gain: " << reward << " | money: " << money << "\n";

        shop.ShowOffer(currentRound);

        currentRound++;
        std::cout << "\n";
    }
    
    std::cout << "=== RUN END ===\n";
    std::cout << "Final money: " << money << "\n";
}