#include "multiplechoice.h"
#include <iostream>

multiplechoice::multiplechoice(std::string subject, std::string text, std::string choiceA, std::string choiceB, std::string choiceC, std::string choiceD,std::string correctAnswer) : Question(subject, text, correctAnswer) {
    choices[0] = choiceA;
    choices[1] = choiceB;
    choices[2] = choiceC;
    choices[3] = choiceD;
}
// displaying multiple choice should look something like this
/*
 *  A. George Washington
 *  B. Abraham Lincoln
 *  C. Thomas Jefferson
 *  D. Benjamin Franklin
 *  Enter A, B, C, or D
 */
void multiplechoice::display() const {
    const char letters[4] = {'A', 'B', 'C', 'D'};
    std::cout<<"["<<subject<<"]"<<text<<std::endl;
    for (int i=1; i <= 4; i++) {
        std::cout<<" "<<letters[i]<<")"<<choices[i]<<std::endl;
    }
    std::cout<<"Enter A, B, C, or D: ";
}


