
#ifndef FULLNAME_H
#define FULLNAME_H

#include "TitleP4.h"

class FullName : public TitleName
{
private:
    char* honour{};

public:
    FullName(const char* t, const char* f, char m,
             const char* l, const char* h);

    FullName(const FullName& obj);

    void setHonour(const char* h);

    void print() const;

    ~FullName();
};

#endif
