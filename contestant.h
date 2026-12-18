//
// Created by raiya on 12/17/2026.
//

#ifndef FINAL_PROJECT_CS_116_CONTESTANT_H
#define FINAL_PROJECT_CS_116_CONTESTANT_H
#include <string>
#include "person.h"
#include "Cheat.h"
#include "person.h"

class Question;
class Game;

// contestant derives from person (person has no default constructor)
// required parts of the contestant class
/*
 *  1. giveAnswer
 *  2. getCheat that takes user input
 *  3.useCheat
 *  4.cashout that ends the game
 *  5.getStillPlaying/set still paying
 *  6. incrementQuestionsCorrect to move up the ladder
 *  7. two functions to see if we have a save and to update if we use a save
 *
 */
class Contestant : public Person {
private:
    bool stillPlaying;
    int questionsCorrect;
    bool hasSave;
    Peek peekCheat;
    Copy copyCheat;
    Save saveCheat;

public:
    Contestant(std::string name);
   // implement the virtual function declared in person
    std::string giveAnswer(Question* q) override;
    Cheat* getCheat(int index); // 0 is peek, 1 is copy, 2 save
    void useCheat(Cheat* cheat, Game* game);
    void cashOut();
    bool getStillPlaying() const;
    void setStillPlaying(bool value);
    void incrementQuestionsCorrect();
    int getQuestionsCorrect() const;
    bool getHasSave() const;
    void setHasSave(bool value);
    void setName(std::string newName);

};

#endif //FINAL_PROJECT_CS_116_CONTESTANT_H