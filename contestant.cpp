#include "contestant.h"
#include <iostream>

Contestant::Contestant(std::string name)
: Person(name), stillPlaying(true), questionsCorrect(0), hasSave(true) {}

void Contestant::setName(std::string newName) {
    name = newName;
}

std::string Contestant::giveAnswer(Question* q) {
    std::string answer;

    std::cout << "Enter your answer: ";
    std::getline(std::cin, answer);

    while (answer.empty()) {
        std::cout << "Please enter an answer: ";
        std::getline(std::cin, answer);
    }

    return answer;
}
Cheat* Contestant::getCheat(int index) {
    if (index == 0) return &peekCheat;      // rely on user input: 0-2
    if (index == 1) return &copyCheat;
    if (index == 2) return &saveCheat;
    return nullptr;
}
void Contestant::useCheat(Cheat* cheat, game* game) {
    if (cheat != nullptr) {
        cheat->use(game);
    }
}

void Contestant::cashOut() {
    stillPlaying = false;
}
bool Contestant::getStillPlaying() const {
    return stillPlaying;
}
void Contestant::setStillPlaying(bool value) {
    stillPlaying = value;
}

void Contestant::incrementQuestionsCorrect() {
    ++questionsCorrect;
}

int Contestant::getQuestionsCorrect() const {
    return questionsCorrect;
}
bool Contestant::getHasSave() const {
    return hasSave;
}

void Contestant::setHasSave(bool value) {
    hasSave = value;
}
