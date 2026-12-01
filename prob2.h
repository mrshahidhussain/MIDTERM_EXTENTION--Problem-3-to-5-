
#ifndef PROB2_H
#define PROB2_H

#include "name.h"

class TitleName : public Name
{
private:
    char* title{};

public:
    TitleName(const char* t, const char* f, char m, const char* l);
    TitleName(const TitleName& obj);
    void setTitle(const char* t);
    void print() const;
    ~TitleName();
};

#endif
