#ifndef GAME_H
#define GAME_H

#include <string>
#include <vector>

#include "Bank.h"
#include "classmate.h"
#include "Contestant.h"
#include "question.h"

class Game {
private:
    Contestant contestant;
    std::vector<Classmate> classmates;
    Classmate* chosenClassmate;
    std::vector<Question*> questions;
    Bank bank;
    int currentQuestionIndex;

public:
    Game();
    ~Game();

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
    Bank& getBank();
    Question* getCurrentQuestion() const;
};

#endif // GAME_H
