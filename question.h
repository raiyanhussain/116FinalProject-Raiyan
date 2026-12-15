#ifndef QUESTION_H
#define QUESTION_H
#include <string>



class Question {
protected:
    std::string subject;
    std::string text;
    std::string correctAnswer;      // these fields need to be accesible from derived classes
public:
    Question(std::string subject, std::string text, std::string correctAnswer);             // questions have a subject, content (text), and a correctAnswer
    virtual ~Question();      // check the type at runtime (runtime polymorphism)
    std::string getSubject();
    std::string getText();
    virtual void display() const =0;
    bool isCorrect(std::string answer) const;
    std::string getCorrectAnswer() const; // need getters since these are protected fields, and we need access from Game/other classes
    std::string getSubject() const;
    // we want to compare guess objects using an operator - > overload it
    bool operator==(std::string answer) const;
};
#endif
