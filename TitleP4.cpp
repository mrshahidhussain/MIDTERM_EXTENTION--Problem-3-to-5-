
#include "TitleP4.h"
#include <iostream>
using namespace std;

TitleName::TitleName(const char* t, const char* f,
                     char m, const char* l)
    : Name(f, m, l)
{
    int i = 0;

    while (t[i] != '\0')
        i++;

    title = new char[i + 1];

    for (int j = 0; j < i; j++)
        title[j] = t[j];

    title[i] = '\0';
}

TitleName::TitleName(const TitleName& obj)
    : Name(obj)
{
    int i = 0;

    while (obj.title[i] != '\0')
        i++;

    title = new char[i + 1];

    for (int j = 0; j < i; j++)
        title[j] = obj.title[j];

    title[i] = '\0';
}

void TitleName::setTitle(const char* t)
{
    delete[] title;

    int i = 0;

    while (t[i] != '\0')
        i++;

    title = new char[i + 1];

    for (int j = 0; j < i; j++)
        title[j] = t[j];

    title[i] = '\0';
}

void TitleName::print() const
{
    cout << title << " ";
    Name::Print();
}

TitleName::~TitleName()
{
    delete[] title;
}
