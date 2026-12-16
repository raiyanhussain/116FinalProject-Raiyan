//
// Created by raiya on 12/15/2026.
//

#include "Cheat.h"
#include "Game.h"
#include <iostream>

Cheat::Cheat(std::string name) {
    used = false;
    this->name = name;
}

Cheat::~Cheat() {

}

bool Cheat::isUsed() const {
    return used;
}

std::string Cheat::getName() const {
    return name;
}

Peek::Peek() : Cheat("Peek") {

}

void Peek::use(Game* g) {
    Classmate* mate = g->getChosenClassmate();
    std::cout<<"You peek at "<<mate->getName()<<"'s paper...\n";
    std::cout<<mate->getName()<<" wrote: "<< mate->getAnswer()<<"\n";
    std::cout<<"You must answer this question now.\n";
    used = true;
}
Copy::Copy() : Cheat("Copy") {

}
void Copy::use(Game* g) {
    std::cout<<"You copy "<< g->getChosenClassmate()->getName()<<"'s answer...\n";
    used = true;        // now we've used our copy
}

Save::Save() : Cheat("Save") {

}
void Save::use(Game* g) {
    g->getContestant().setHasSave(true);
    std::cout<<"Save is active. You can miss at most one problem!\n";
    used = true;
}