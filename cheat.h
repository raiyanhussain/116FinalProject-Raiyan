#ifndef FINAL_PROJECT_CS_116_CHEAT_H
#define FINAL_PROJECT_CS_116_CHEAT_H

#include <string>

class game;

class Cheat {
protected:
    bool used;      // record if used or not
    std::string name;
public:
    Cheat(std::string name);
    virtual ~Cheat();
    bool isUsed() const;
    std::string getName() const;
    virtual void use(game* game) =0 ;
};

class Peek: public Cheat {          // type of cheat: peek
public:
    Peek();
    void use(game* g) override;
};

class Copy: public Cheat {
public:// copy cheat
    Copy();
    void use(game* g) override;
};

class Save : public Cheat {         // save cheat
public:
    Save();
    void use(game* g) override;
};




#endif //FINAL_PROJECT_CS_116_CHEAT_H