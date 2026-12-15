#ifndef CLASSMATE_H
#define CLASSMATE_H

#include "Person.h"
#include "Question.h"
#include <string>

const int NUM_SUBJECTS = 9;
const std::string SUBJECTS[NUM_SUBJECTS] = { "Math", "Science", "History", "Geography"
, "English", "Art", "Music", "Animals", "Space"};

//classmate parent: person
class Classmate: public Person {
private:
    std::string strongSubject;
    int confidence[NUM_SUBJECTS];
    std::string currentAnswer;
public:
    Classmate(std::string name, std::string strongSubject, const int comf[NUM_SUBJECTS]);
    std::string giveAnswer(Question* q);
    int getConfidence(std::string subject) const;
    std::string getAnswer() const;
    std::string getStrongSubject() const;
};

#endif