#include "truefalsequestion.h"
#include <iostream>


truefalsequestion::truefalsequestion(std::string subject, std::string text, std::string correctAnswer) : Question(subject, text, correctAnswer) {       // constructor with initializer list
}

// display is a pure virtual function that determines object at runtime
// format for a true-false question: [Subject] Earth is the third planet from the sun.
// T) True    F)False
void truefalsequestion::display() const {
    std::cout<< "[" <<subject<<"]"<<text<<std::endl;    // prints out the subject and question
    std::cout<<" T) True"<< std::endl;
    std::cout<<" F) False"<< std::endl;
    std::cout<<"Enter T for True, F for False (capital letters only) ";
};




