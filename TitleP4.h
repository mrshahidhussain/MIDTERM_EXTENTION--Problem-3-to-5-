
#ifndef TitleP4_H
#define TitleP4_H

#include "NameP4.h"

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
