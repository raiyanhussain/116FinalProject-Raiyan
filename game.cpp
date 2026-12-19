#include "game.h"
#include "cheat.h"
#include <iostream>
#include <limits>
#include <utility>

static const int SUBJECT_QUESTION_COUNT = 10;
static const int BONUS_INDEX = 10;

game::game()
    : contestant("Player"), chosenClassmate(nullptr),
      questionBank(), currentQuestionIndex(0) {}

game::~game() {
    for (Question* q : questions) {
        delete q;
    }
    questions.clear();
}

void game::start() {
    std::cout << "========================================\n";
    std::cout << "   ARE YOU SMARTER THAN A 5TH GRADER?   \n";
    std::cout << "========================================\n\n";

    std::string playerName;
    std::cout << "Enter your name: ";
    std::getline(std::cin, playerName);
    if (!playerName.empty()) {
        contestant.setName(playerName);
    }

    std::cout << "\nRULES:\n";
    std::cout << "1. Answer 10 subject questions correctly, then the $1,000,000 bonus question.\n";
    std::cout << "2. You have 3 cheats: Peek, Copy, and Save (each usable once).\n";
    std::cout << "3. Once you reach $25,000, that amount is safe if you lose.\n";
    std::cout << "4. No cheats are allowed on the 11th ($1,000,000) question.\n\n";

    loadClassmates();
    loadQuestions();
    chooseClassmate();

    while (contestant.getStillPlaying() && !questionBank.hasWon()) {
        showMenu();

        std::cout << "\nEnter 'D' to drop out and keep your winnings, "
                  << "or press Enter to continue: ";
        std::string dropChoice;
        std::getline(std::cin, dropChoice);

        if (dropChoice == "D" || dropChoice == "d") {
            contestant.cashOut();
            break;
        }

        playTurn();
    }

    endGame();
}

void game::chooseClassmate() {
    std::cout << "Choose a classmate to help you:\n";
    for (size_t i = 0; i < classmates.size(); ++i) {
        std::cout << " " << (i + 1) << ") " << classmates[i].getName()
                  << " (Strong Subject: " << classmates[i].getStrongSubject() << ")\n";
    }

    int choice = 0;
    while (choice < 1 || choice > static_cast<int>(classmates.size())) {
        std::cout << "Enter the number of your classmate (1-"
                  << classmates.size() << "): ";
        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input. Please enter a number.\n";
        } else {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            if (choice < 1 || choice > static_cast<int>(classmates.size())) {
                std::cout << "Invalid choice. Try again.\n";
            }
        }
    }

    chosenClassmate = &classmates[choice - 1];
    std::cout << "\nYou chose " << chosenClassmate->getName()
              << "! Let's begin.\n\n";
}

void game::showMenu() const {
    std::cout << "----------------------------------------\n";
    std::cout << "Player: " << contestant.getName()
              << " | Current Winnings: $" << questionBank.getBalance()
              << " | Safe Amount: $" << questionBank.getAmountSaved() << "\n";

    if (currentQuestionIndex < static_cast<int>(questions.size())) {
        std::cout << "Next Question Value: $" << questionBank.getNextAmount() << "\n";

        if (currentQuestionIndex < SUBJECT_QUESTION_COUNT) {
            std::cout << "Subjects still left to choose:\n";
            int displayCount = SUBJECT_QUESTION_COUNT - currentQuestionIndex;
            if (displayCount > static_cast<int>(questions.size()) - currentQuestionIndex) {
                displayCount = static_cast<int>(questions.size()) - currentQuestionIndex;
            }
            for (int i = 0; i < displayCount; ++i) {
                const Question* cq = questions[currentQuestionIndex + i];
                std::cout << " " << (i + 1) << ") "
                          << cq->getSubject() << "\n";
            }
        }
    }
    std::cout << "----------------------------------------\n";
}

void game::playTurn() {
    if (currentQuestionIndex >= static_cast<int>(questions.size())) {
        return;
    }

    bool isBonusQuestion = (currentQuestionIndex == BONUS_INDEX);

    if (!isBonusQuestion) {
        int remainingSubjects = SUBJECT_QUESTION_COUNT - currentQuestionIndex;
        if (remainingSubjects > static_cast<int>(questions.size()) - currentQuestionIndex) {
            remainingSubjects = static_cast<int>(questions.size()) - currentQuestionIndex;
        }
        if (remainingSubjects > 1) {
            int pick = 0;
            while (pick < 1 || pick > remainingSubjects) {
                std::cout << "Pick a subject by entering its number (1-"
                          << remainingSubjects << "): ";
                if (!(std::cin >> pick)) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Invalid input.\n";
                } else {
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    if (pick < 1 || pick > remainingSubjects) {
                        std::cout << "Invalid subject number.\n";
                    }
                }
            }

            int chosenIdx = currentQuestionIndex + (pick - 1);
            std::swap(questions[currentQuestionIndex], questions[chosenIdx]);
        }
    } else {
        std::cout << "\n*** FINAL $1,000,000 BONUS QUESTION ***\n";
        std::cout << "NO CHEATS ARE ALLOWED ON THIS QUESTION!\n\n";
    }

    Question* currentQ = questions[currentQuestionIndex];
    currentQ->display();
    std::cout << "\n";

    if (chosenClassmate != nullptr) {
        chosenClassmate->giveAnswer(currentQ);
    }

    bool answered = false;
    std::string playerAnswer;

    while (!answered) {
        if (!isBonusQuestion) {
            std::cout << "\nOptions:\n";
            std::cout << " 1) Answer the question\n";
            std::cout << " 2) Use Peek or Copy cheat\n";
            std::cout << " 3) Drop out\n";
            std::cout << "Choose an option: ";

            int option = 0;
            while (!(std::cin >> option) || (option < 1 || option > 3)) {
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                std::cout << "Invalid option. Enter 1, 2, or 3: ";
            }
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            if (option == 3) {
                contestant.cashOut();
                return;
            } else if (option == 2) {
                std::cout << "Which cheat?\n";
                std::cout << " 1) Peek (see classmate's answer)\n";
                std::cout << " 2) Copy (copy classmate's answer)\n";
                std::cout << "Choose cheat (1-2): ";

                int cheatChoice = 0;
                while (!(std::cin >> cheatChoice) || (cheatChoice < 1 || cheatChoice > 2)) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Invalid cheat choice. Enter 1 or 2: ";
                }
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                Cheat* selectedCheat = nullptr;
                if (cheatChoice == 1) selectedCheat = contestant.getCheat(0);
                else if (cheatChoice == 2) selectedCheat = contestant.getCheat(1);

                if (selectedCheat == nullptr || selectedCheat->isUsed()) {
                    std::cout << "That cheat has already been used or is invalid!\n";
                    continue;
                }

                if (cheatChoice == 2) {
                    playerAnswer = chosenClassmate->getAnswer();
                    contestant.useCheat(selectedCheat, this);
                    std::cout << "Copied classmate's answer: " << playerAnswer << "\n";
                    answered = true;
                    break;
                } else {
                    contestant.useCheat(selectedCheat, this);
                    continue;
                }
            } else if (option == 1) {
                // Proceed to answer
            }
        }

        playerAnswer = contestant.giveAnswer(currentQ);
        answered = true;
    }

    bool isCorrect = (*currentQ == playerAnswer);

    if (isCorrect) {
        std::cout << "Correct! Moving up the money ladder.\n";
        contestant.incrementQuestionsCorrect();
        questionBank.increase();
        currentQuestionIndex++;

        if (questionBank.hasWon()) {
            std::cout << "\nCONGRATULATIONS! You answered the $1,000,000 question!\n";
            contestant.setStillPlaying(false);
        }
    } else {
        std::cout << "Wrong answer!\n";

        std::string classmateAnswer = (chosenClassmate != nullptr)
                                      ? chosenClassmate->getAnswer() : "";
        bool classmateWasRight = (chosenClassmate != nullptr && (*currentQ == classmateAnswer));

        if (!isBonusQuestion && contestant.getHasSave() && classmateWasRight) {
            std::cout << "Your Save cheat rescued you because your classmate had the right answer!\n";
            contestant.setHasSave(false);
            contestant.incrementQuestionsCorrect();
            questionBank.increase();
            currentQuestionIndex++;
        } else {
            if (!isBonusQuestion && contestant.getHasSave() && !classmateWasRight) {
                std::cout << "Your Save could not rescue you because your classmate's answer was also wrong.\n";
            } else {
                std::cout << "You have no Save left (or cannot use Save here). Game over!\n";
            }
            questionBank.cashOutSaved();
            contestant.setStillPlaying(false);
        }
    }
}

void game::endGame() const {
    std::cout << "\n========================================\n";
    std::cout << "                GAME OVER               \n";
    std::cout << "========================================\n";
    std::cout << "Player: " << contestant.getName() << "\n";
    std::cout << "Questions Correct: " << contestant.getQuestionsCorrect() << "\n";
    std::cout << "Final Winnings: $" << questionBank.getBalance() << "\n";
    if (questionBank.getBalance() == 1000000) {
        std::cout << "You are officially SMARTER THAN A 5TH GRADER!\n";
    }
    std::cout << "========================================\n";
}

Contestant& game::getContestant() {
    return contestant;
}

Classmate* game::getChosenClassmate() const {
    return chosenClassmate;
}

bank& game::getBank() {
    return questionBank;
}

Question* game::getCurrentQuestion() const {
    if (currentQuestionIndex < static_cast<int>(questions.size())) {
        return questions[currentQuestionIndex];
    }
    return nullptr;
}




