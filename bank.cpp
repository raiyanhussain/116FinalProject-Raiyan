#include "bank.h"

// init everything to zero when the player starts
bank::bank() {
    balance = 0;
    amountSaved = 0;
    level =0;
}
int bank::getBalance() const {
    return balance;
}

int bank::getAmountSaved() const {
    return amountSaved;
}

// we need to retrieve the dollar value of the next question
int bank::getNextAmount() const {
    if (level < NUM_LEVELS) {
        return LADDER[level];
    }
    return 0;
}

// implement isSafe, should check if level is above 5 to return a bool
bool bank::isSafe() const {
    return level >= safeLevel;
}

bool bank::hasWon() const {
    return level == NUM_LEVELS;         // once you reach round 11
}


// first check if were not at the last level
// balance = what dollar amount the last question was worth
void bank::increase() {
    if (level < NUM_LEVELS) {
        balance = LADDER[level];
        level++;
        if (isSafe()) {         // check if our level is above threshold
            amountSaved = SAFE_AMOUNT;
        }
    }
}
// runs when a player answers incorrectly with no save
void bank::cashOutSaved() {
    balance = amountSaved;
}


