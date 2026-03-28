#include "GameRules.h"
#include "RunSession.h"

int main() {
    RandomInputGenerator randomInput;
    BasicScoringRule basicScore;
    ModifiedRewardRule modifiedReward;

    RunSession game(&randomInput, &basicScore, &modifiedReward);
    game.StartRun();

    return 0;
}