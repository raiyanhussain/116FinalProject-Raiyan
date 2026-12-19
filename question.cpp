#include "question.h"
#include <cctype>

#include "truefalsequestion.h"
#include <stdexcept>

// constructor
// we use this because of the naming conflict
Question::Question(std::string subject, std::string text, std::string correctAnswer): subject(subject), text(text), correctAnswer(correctAnswer) {  // constructor with initializer list
    {
        if (subject.empty() || text.empty() || correctAnswer.empty()) {
            throw std::domain_error("Question is missing a key bit of information");
        }
    }
}

//destructor
Question::~Question()
{ }

//getters

// we need to extract the subject when contestant is choosing a question
std::string Question::getSubject() const {
    return subject;
}
// extracts correct answer, to be used by classmate class
std::string Question::getCorrectAnswer() const {
    return correctAnswer;
}
//check if answer is the same as correct answer using the overloaded operator
bool Question::operator==(std::string guess) const {
    return guess == correctAnswer;   // compare two strings, return true/false
}




