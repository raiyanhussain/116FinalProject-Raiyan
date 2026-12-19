#ifndef TRUEFALSEQUESTION_H
#define TRUEFALSEQUESTION_H
#include <string>


#include "question.h"
// true-false questio IS-A question
//
class truefalsequestion : public Question {
protected:
    public:
    truefalsequestion(std::string subject, std::string text, std::string correctAnswer);
    void display() const override;   // override the abstract class's definition of display
    bool checkAnswer(char guess);
};



#endif