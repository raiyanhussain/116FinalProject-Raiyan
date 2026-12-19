#include "classmate.h"
#include "question.h"
#include <cstdlib>

Classmate::Classmate(std::string name,
                     std::string strongSubject,
                     const int scores[]) : Person(name) {

    this->strongSubject = strongSubject;
    currentAnswer = "";

    for (int i = 0; i < 10; i++) {
        confidence[i] = scores[i];
    }
}

int Classmate::getConfidence(std::string subject) const {
    std::string subjects[10] = {
        "Math",
        "Science",
        "English",
        "History",
        "Geography",
        "Art",
        "Music",
        "Social Studies",
        "Spelling",
        "Reading"
    };

    for (int i = 0; i < 10; i++) {
        if (subjects[i] == subject) {
            return confidence[i];
        }
    }

    return 0;
}

std::string Classmate::giveAnswer(Question* q) {
    int chance = getConfidence(q->getSubject());
    int number = rand() % 100;

    std::string correctAnswer = q->getCorrectAnswer();

    if (number < chance) {
        currentAnswer = correctAnswer;
    }
    else {
        if (correctAnswer == "T") {
            currentAnswer = "F";
        }
        else if (correctAnswer == "F") {
            currentAnswer = "T";
        }
        else {
            std::string answers[4] = {
                "A", "B", "C", "D"
            };

            currentAnswer = answers[rand() % 4];

            while (currentAnswer == correctAnswer) {
                currentAnswer = answers[rand() % 4];
            }
        }
    }
    return currentAnswer;
}

std::string Classmate::getAnswer() const {
    return currentAnswer;
}

std::string Classmate::getStrongSubject() const {
    return strongSubject;
}


