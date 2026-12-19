#ifndef FINAL_PERSON_H
#define FINAL_PERSON_H
#include <string>

class Question;

class Person {
protected:
    std::string name;

public:
    Person(std::string name);
    virtual ~Person();

    std::string getName() const;
    virtual std::string giveAnswer(Question* q) = 0;
};




#endif //FINAL_PERSON_H