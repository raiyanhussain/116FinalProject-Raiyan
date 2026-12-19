#ifndef BANK_H
#define BANK_H

const int safeLevel =5;
const int NUM_LEVELS = 11;
const int LADDER[NUM_LEVELS] = {
    1000, 2000, 5000, 10000, 25000, 50000, 100000, 175000, 300000, 500000, 1000000
};

const int SAFE_AMOUNT = 25000; //safe amount to pull out when you reach this level

//Bank class has: balance, saved, level
class bank {
private:
    int balance;
    int amountSaved;
    int level;
public:
    bank();
    int getBalance() const;
    int getAmountSaved() const;
    int getNextAmount() const;
    // functions we need: increase balance, getSavedAmount, getNextAmount
    void increase();
    void cashOutSaved();
    // check if player has reached the safe level, which is 5
    bool isSafe() const;
    bool hasWon() const;
};
#endif



