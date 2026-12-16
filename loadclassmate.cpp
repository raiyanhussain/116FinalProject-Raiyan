#include "Game.h"
#include "classmate.h"

/**
 * need Game.h to compare so this is jyst the draft
 */
void Game::loadClassmates() {
    int scores1[NUM_SUBJECTS] = {
        95, 85, 60, 70, 65, 50, 55, 75, 80
    };

    int scores2[NUM_SUBJECTS] = {
        60, 65, 95, 85, 75, 70, 60, 80, 65
    };

    int scores3[NUM_SUBJECTS] = {
        70, 75, 65, 60, 95, 80, 85, 70, 65
    };

    Classmate first("Alex", "Math", scores1);
    Classmate second("Emma", "History", scores2);
    Classmate third("Ryan", "English", scores3);

    classmates.push_back(first);
    classmates.push_back(second);
    classmates.push_back(third);
}
