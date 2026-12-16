#ifndef MULTIPLECHOICE_H
#define MULTIPLECHOICE_H

#include "question.h"
#include <string>

class multipleChoice: public Question {
private:
    std::string choices[4];
public:
    multipleChoice(std::string subject, std::string text, std::string choiceA, std::string choiceB, std::string choiceC, std::string choiceD, std::string correctAnswer);
    void display() const;
};
#endif
