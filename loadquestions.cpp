
#include "game.h"
#include "multiplechoice.h"
#include <vector>
#include <string>
#include <stdexcept>
#include <cstdlib>
#include "truefalsequestion.h"

// Builds the 50 subject questions (5 per subject, grouped by subject) and returns the filled pool.
std::vector<Question*> buildPool() {
    std::vector<Question*> pool;

    // ----- Math -----
    pool.push_back(new multiplechoice("Math", "How many teaspoons are in five tablespoons?",
        "10", "15", "20", "25", "B"));
    pool.push_back(new multiplechoice("Math", "How many degrees are there in each angle of an equilateral triangle?",
        "45", "60", "90", "180", "B"));
    pool.push_back(new multiplechoice("Math", "If Olivia ran 36 miles in 4 hours, on average how many miles did she run per hour?",
        "6", "8", "9", "12", "C"));
    pool.push_back(new multiplechoice("Math", "What is the reciprocal of 3/4?",
        "3/4", "4/3", "1/4", "7/4", "B"));
    pool.push_back(new multiplechoice("Math", "Kyle has two dollars in change made of only nickels and dimes. If he has 13 dimes, how many nickels does he have?",
        "7", "10", "14", "26", "C"));

    // ----- Science -----
    pool.push_back(new truefalsequestion("Science",
        "Walruses are native to the Arctic.", "T"));
    pool.push_back(new truefalsequestion("Science",
        "The porcupine is a type of rodent.", "T"));
    pool.push_back(new truefalsequestion("Science",
        "In the wild, polar bears typically feed on penguins.", "F"));
    pool.push_back(new multiplechoice("Science", "Which of the following is an insect body part?",
        "Lorax", "Thorax", "Syntax", "Borax", "B"));
    pool.push_back(new multiplechoice("Science", "Which subatomic particle is NOT contained within the nucleus of an atom?",
        "Proton", "Electron", "Neutron", "All of them are in the nucleus", "B"));

    // ----- English -----
    pool.push_back(new multiplechoice("English", "How many pronouns are in this sentence? \"Teddy and Greg went to the circus and bought five sodas.\"",
        "0", "1", "2", "3", "A"));
    pool.push_back(new multiplechoice("English", "How many adjectives are in this sentence? \"Sierra runs down the hill.\"",
        "0", "1", "2", "3", "A"));
    pool.push_back(new multiplechoice("English", "How many past tense verbs are in this sentence? \"Nathan thought that Sierra ate his lunch.\"",
        "1", "2", "3", "4", "B"));
    pool.push_back(new multiplechoice("English", "What is the simple past tense of the verb \"drink\"?",
        "Drinked", "Drunk", "Drank", "Drinken", "C"));
    pool.push_back(new multiplechoice("English", "How many proper nouns are in this sentence? \"In Oklahoma, Oprah met our ostrich Ozzy.\"",
        "1", "2", "3", "4", "C"));

    // ----- History -----
    pool.push_back(new multiplechoice("History", "What was the name of the ship the Pilgrims sailed to Plymouth Colony in 1620?",
        "Santa Maria", "Mayflower", "Endeavour", "Discovery", "B"));
    pool.push_back(new multiplechoice("History", "In what year was Abraham Lincoln first elected U.S. President?",
        "1850", "1860", "1864", "1776", "B"));
    pool.push_back(new multiplechoice("History", "In what U.S. state was the Civil War battle of Gettysburg fought?",
        "Virginia", "Maryland", "Pennsylvania", "Ohio", "C"));
    pool.push_back(new multiplechoice("History", "In 1962, who was the first U.S. astronaut to orbit the Earth?",
        "Neil Armstrong", "Alan Shepard", "John Glenn", "Buzz Aldrin", "C"));
    pool.push_back(new multiplechoice("History", "What revolutionary leader wrote the pamphlet \"Common Sense\" in 1776?",
        "Thomas Jefferson", "Benjamin Franklin", "Thomas Paine", "Samuel Adams", "C"));

    // ----- Geography -----
    pool.push_back(new multiplechoice("Geography", "Approximately how much of the Earth's surface is covered by oceans?",
        "50 percent", "70 percent", "80 percent", "90 percent", "B"));
    pool.push_back(new multiplechoice("Geography", "Which U.S. state lies the farthest west?",
        "Alaska", "California", "Nevada", "Oregon", "A"));
    pool.push_back(new multiplechoice("Geography", "Scandinavia is located on what continent?",
        "Asia", "Europe", "North America", "Africa", "B"));
    pool.push_back(new multiplechoice("Geography", "In terms of land area, what is the second biggest U.S. state?",
        "Alaska", "California", "Texas", "Montana", "C"));
    pool.push_back(new truefalsequestion("Geography",
        "There are no glaciers in Africa.", "F"));

    // ----- Art -----
    pool.push_back(new multiplechoice("Art", "There are three secondary colors. Two of them are purple and green. What is the third?",
        "Yellow", "Orange", "Red", "Blue", "B"));
    pool.push_back(new multiplechoice("Art", "Which color absorbs the most light?",
        "Black", "White", "Yellow", "Silver", "A"));
    pool.push_back(new truefalsequestion("Art",
        "Mixing red and blue paint makes purple.", "T"));
    pool.push_back(new multiplechoice("Art", "Who painted the Mona Lisa?",
        "Michelangelo", "Leonardo da Vinci", "Vincent van Gogh", "Pablo Picasso", "B"));
    pool.push_back(new truefalsequestion("Art",
        "Blue, green, and purple are called warm colors.", "F"));

    // ----- Music -----
    pool.push_back(new truefalsequestion("Music",
        "A conga is a type of musical instrument in the percussion family.", "T"));
    pool.push_back(new multiplechoice("Music", "What is the first name of the legendary composer Beethoven?",
        "Johann", "Wolfgang", "Ludwig", "Franz", "C"));
    pool.push_back(new multiplechoice("Music", "What two-word phrase, from Italian, is a musical term meaning to sing without instruments?",
        "A cappella", "Da capo", "Al fine", "Mezzo forte", "A"));
    pool.push_back(new multiplechoice("Music", "How many lines are on a musical staff?",
        "3", "4", "5", "6", "C"));
    pool.push_back(new truefalsequestion("Music",
        "A violin has four strings.", "T"));

    // ----- Social Studies -----
    pool.push_back(new truefalsequestion("Social Studies",
        "The U.S. President must be a natural-born citizen of the United States.", "T"));
    pool.push_back(new multiplechoice("Social Studies", "An amendment to the U.S. Constitution must be ratified by what fraction of the states?",
        "1/2", "2/3", "3/4", "All of them", "C"));
    pool.push_back(new multiplechoice("Social Studies", "According to the U.S. Constitution, the President is part of which branch of government?",
        "Legislative", "Executive", "Judicial", "Military", "B"));
    pool.push_back(new multiplechoice("Social Studies", "How many justices serve on the U.S. Supreme Court?",
        "7", "9", "11", "12", "B"));
    pool.push_back(new multiplechoice("Social Studies", "The United Nations headquarters is in what city?",
        "Washington, D.C.", "Geneva", "New York City", "London", "C"));

    // ----- Spelling -----
    pool.push_back(new multiplechoice("Spelling", "How many times does the letter \"E\" appear in the phrase \"Pledge of Allegiance\"?",
        "2", "3", "4", "5", "C"));
    pool.push_back(new multiplechoice("Spelling", "Which is the correct spelling of the word that means \"a person who runs a school\"?",
        "Principal", "Principle", "Princepal", "Prinsipal", "A"));
    pool.push_back(new multiplechoice("Spelling", "The names of how many colors in the rainbow are spelled with only three letters?",
        "0", "1", "2", "3", "B"));
    pool.push_back(new multiplechoice("Spelling", "\"Balloon\" has two sets of double letters. How many sets of double letters are in \"Bookkeeper\"?",
        "1", "2", "3", "4", "C"));
    pool.push_back(new multiplechoice("Spelling", "How many times does the letter \"L\" appear in the phrase \"Awfully full\"?",
        "2", "3", "4", "5", "C"));

    // ----- Reading -----
    pool.push_back(new multiplechoice("Reading", "Which of these is a fairy tale by Hans Christian Andersen?",
        "The Duchess and the Door", "The Princess and the Pea", "The Lady and the Lion", "The Boy and the Bear", "B"));
    pool.push_back(new multiplechoice("Reading", "\"Gulliver's Travels\" is a novel written by what 18th century author?",
        "Mark Twain", "Jonathan Swift", "Charles Dickens", "Lewis Carroll", "B"));
    pool.push_back(new truefalsequestion("Reading",
        "A synonym is a word that means the opposite of another word.", "F"));
    pool.push_back(new multiplechoice("Reading", "In the book \"Charlotte's Web\", what kind of animal is Charlotte?",
        "Pig", "Spider", "Rat", "Goose", "B"));
    pool.push_back(new truefalsequestion("Reading",
        "The main character of a story is called the protagonist.", "T"));

    return pool;
}
// Builds the 5 $1,000,000 questions and returns the filled final pool.
std::vector<Question*> buildFinalPool() {
    std::vector<Question*> finalPool;

    finalPool.push_back(new multiplechoice("US Geography", "What U.S. state is home to Acadia National Park?",
        "California", "Oregon", "Maine", "Florida", "C"));
    finalPool.push_back(new multiplechoice("Health", "Of the 32 teeth in the typical adult human mouth, how many are bicuspids?",
        "4", "8", "12", "16", "B"));
    finalPool.push_back(new multiplechoice("US History", "Who was the first U.S. Secretary of the Treasury?",
        "Alexander Hamilton", "Thomas Jefferson", "John Adams", "Benjamin Franklin", "A"));
    finalPool.push_back(new multiplechoice("Math", "What is the only prime number that is a factor of 16?",
        "1", "4", "8", "2", "D"));
    finalPool.push_back(new multiplechoice("Astronomy", "What was the name of the first satellite put into orbit by the United States?",
        "Sputnik 1", "Explorer 1", "Apollo 1", "Mercury 1", "B"));

    return finalPool;
}


int randomize(const std::vector<Question*>& pool, std::string subject) {
    int count = 0;                  // always start at zero
    int start = -1;                 //flag not found
    for ( int i = 0; i < (int) pool.size(); i++) {  //loop
        if (pool[i] != nullptr && pool[i]->getSubject() == subject) {
            if (start == -1) {
                start = i;
            }
            count++;
        }
    }
    if (count == 0) {
        return -1;
    }
    return start + rand() % count;
}


void game::loadQuestions() {
    // create two vectors one holds question, others hold the questions in each playthrough
    std::vector<Question*> pool = buildPool();        // regular questions for the 10 subjects
    std::vector<Question*> finalPool = buildFinalPool();   // $1,000,000 questions

    const std::string SUBJECTS[10] = {"Math", "Science", "English", "History", "Geography",
                                     "Art", "Music", "Social Studies", "Spelling", "Reading"};

    // check
    for (int s = 0; s < 10; s++) {          // loop through the subject
        int index = randomize(pool, SUBJECTS[s]);
        if (index == -1) {       // if we don't find the subject
            throw std::runtime_error("No questions for " + SUBJECTS[s]);
        }
        questions.push_back(pool[index]);    //places random question onto board
        pool[index] = nullptr;                //now this question can't be chosen
    }

    int finalPick = rand() % finalPool.size();              //creates an index to check for a question
    questions.push_back(finalPool[finalPick]);              //pushes final question onto vector
    finalPool[finalPick] = nullptr;                 // set question to null, can't be deleted

    // delete all questions
    for ( int i =0; i < (int)pool.size(); i++)    // loop through questions pool
    {
        if (pool[i] != nullptr) {       // if question is not null
            delete pool[i];             // delete it
            pool[i] = nullptr;                    // marks spot empty
        }
    }

    for (int i = 0; i < (int)finalPool.size(); i++) {   // loop through remainining questions
        if (finalPool[i] != nullptr) {
            delete finalPool[i];        // delete
            finalPool[i] = nullptr;
        }
    }

};




// Builds the 50 subject questions (5 per subject, grouped by subject) and returns the filled pool.

