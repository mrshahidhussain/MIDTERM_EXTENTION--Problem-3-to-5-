
#ifndef NAME_H
#define NAME_H

#include <iostream>
using namespace std;

class Name
{
private:
    char* firstName{};
    char middle{};
    char* lastName{};

public:
    Name(const char* f, char m, const char* l);

    Name(const Name& obj);

    Name& operator=(const Name& other);

    void Print() const;
    void print() const;

    ~Name();
};

#endif
