//
// Created by raiya on 12/15/2026.
//

#ifndef FINAL_PROJECT_CS_116_CHEAT_H
#define FINAL_PROJECT_CS_116_CHEAT_H

#include <string>

class Game;

class Cheat {
protected:
    bool used;      // record if used or not
    std::string name;
public:
    Cheat(std::string name);
    virtual ~Cheat();
    bool isUsed() const;
    std::string getName() const;
    virtual void use(Game* game) =0 ;
};

class Peek: public Cheat {          // type of cheat: peek
public:
    Peek();
    void use(Game* g) override;
};

class Copy: public Cheat {          // copy cheat
    Copy();
    void use(Game* g) override;
};

class Save : public Cheat {         // save cheat
public:
    Save();
    void use(Game* g) override;
};

#endif //FINAL_PROJECT_CS_116_CHEAT_H