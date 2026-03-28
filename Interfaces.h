#ifndef INTERFACES_H
#define INTERFACES_H

class IInputGenerator {
public:
    virtual ~IInputGenerator() = default;
    virtual int GenerateInput() = 0;
};

class IScoringRule {
public:
    virtual ~IScoringRule() = default;
    virtual int ComputeBaseScore(int input) = 0;
};

class IRewardRule {
public:
    virtual ~IRewardRule() = default;
    virtual int ComputeReward(int baseScore) = 0;
};

#endif