
#include "FullName.h"
#include <iostream>
using namespace std;

FullName::FullName(const char* t, const char* f, char m,
                   const char* l, const char* h)
    : TitleName(t, f, m, l)
{
    int i = 0;

    while (h[i] != '\0')
        i++;

    honour = new char[i + 1];

    for (int j = 0; j < i; j++)
        honour[j] = h[j];

    honour[i] = '\0';
}

FullName::FullName(const FullName& obj)
    : TitleName(obj)
{
    int i = 0;

    while (obj.honour[i] != '\0')
        i++;

    honour = new char[i + 1];

    for (int j = 0; j < i; j++)
        honour[j] = obj.honour[j];

    honour[i] = '\0';
}

void FullName::setHonour(const char* h)
{
    delete[] honour;

    int i = 0;

    while (h[i] != '\0')
        i++;

    honour = new char[i + 1];

    for (int j = 0; j < i; j++)
        honour[j] = h[j];

    honour[i] = '\0';
}

void FullName::print() const
{
    cout << honour << " ";
    TitleName::print();
}

FullName::~FullName()
{
    delete[] honour;
}
