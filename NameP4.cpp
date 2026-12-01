
#include "NameP4.h"
#include <iostream>
using namespace std;
Name::Name(const char* first, char mid, const char* last)
{
    int i = 0;

    // Calculate the length of first name.
    while (first[i] != '\0')
        i++;

    firstName = new char[i + 1];

    for (int j = 0; j < i; j++)
        firstName[j] = first[j];

    firstName[i] = '\0';

    middle = mid;

    i = 0;

    while (last[i] != '\0')
        i++;

    lastName = new char[i + 1];

    for (int j = 0; j < i; j++)
        lastName[j] = last[j];

    lastName[i] = '\0';
}

Name::Name(const Name& obj)
{
    int i = 0;

    while (obj.firstName[i] != '\0')
        i++;

    firstName = new char[i + 1];

    for (int j = 0; j < i; j++)
        firstName[j] = obj.firstName[j];

    firstName[i] = '\0';

    middle = obj.middle;

    i = 0;

    while (obj.lastName[i] != '\0')
        i++;

    lastName = new char[i + 1];

    for (int j = 0; j < i; j++)
        lastName[j] = obj.lastName[j];

    lastName[i] = '\0';
}

Name& Name::operator=(const Name& other)
{
    if (this != &other)
    {
        delete[] firstName;
        delete[] lastName;

        int i = 0;

        while (other.firstName[i] != '\0')
            i++;

        firstName = new char[i + 1];

        for (int j = 0; j < i; j++)
            firstName[j] = other.firstName[j];

        firstName[i] = '\0';

        middle = other.middle;

        i = 0;

        while (other.lastName[i] != '\0')
            i++;

        lastName = new char[i + 1];

        for (int j = 0; j < i; j++)
            lastName[j] = other.lastName[j];

        lastName[i] = '\0';
    }

    return *this;
}

void Name::Print() const
{
    cout << firstName << " " << middle << " "
         << lastName << endl;
}

void Name::print() const
{
    Print();
}

Name::~Name()
{
    delete[] firstName;
    delete[] lastName;
}
