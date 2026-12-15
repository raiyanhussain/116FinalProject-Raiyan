#include <iostream>

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    int choice;
    std::cout<<"ARE YOU SMARTER THAN A FIFTH GRADER?";
    std::cout<<"RULES:\n";
    std::cout<<"1. Answer the questions correctly to win increasingly large sums of money\n";
    std::cout<<"2. A classmate can help you, but they can be wrong. Be aware of what your classmate's special subject is!\n";
    std::cout<<"3. Pick a subject (you may choose each subject once)";
    std::cout<< "1) Math\n2) Science\n3) English\n4) History\n5) Geography\n6) Art\n7) Music\n8) Social Studies\n9) Spelling\n10) Reading\n";

    // read input for subject choice
    std::cout<<"Choose a subject you'd like, enter the number: \n";
    std::cin>>choice;

    // now choose a classmate
    std::cout <<"\n Pick a classmate (hint: what subjects are you weakest at?) :";
    std::cout <<"1) Alex (Math)\n2) Emma (History)\n3) Ryan (English)\n";
    std::cout<<"Enter your classmate of choice (enter 1, 2, or 3)";
    std::cin>> choice;
    if (choice != 1 && choice !=2 && choice !=3 ) {
        throw std::logic_error("Invalid choice");
    }

}