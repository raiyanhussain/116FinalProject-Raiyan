#ifndef GAME_H
#define GAME_H

#include <string>
#include <vector>

#include "bank.h"
#include "classmate.h"
#include "contestant.h"
#include "question.h"

class game {
private:
    Contestant contestant;
    std::vector<Classmate> classmates;
    Classmate* chosenClassmate;
    std::vector<Question*> questions;
    bank questionBank;
    int currentQuestionIndex;

public:
    game();
    ~game();

    // Setup
    void start();
    void loadClassmates();
    void loadQuestions();
    void chooseClassmate();

    // Gameplay
    void showMenu() const;
    void playTurn();
    void endGame() const;

    // Getters used by Peek / Copy / Save cheats
    Contestant& getContestant();
    Classmate* getChosenClassmate() const;
    bank& getBank();
    Question* getCurrentQuestion() const;
};




#endif // GAME_H
