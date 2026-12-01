
#include <iostream>
#include "name.h"
#include "prob2.h"
#include "fullname.h"

using namespace std;

int main()
{
   
    Name* nameArray[3];

   
    nameArray[0] = new Name{"Certified", 'F', "Programmer"};

  
    nameArray[1] = new TitleName{
        "Mr.", "Certified", 'F', "Programmer"
    };

    
    nameArray[2] = new FullName{
        "Ms.", "Certified", 'F', "Programmer", "Failed"
    };

    nameArray[0]->print();

    static_cast<TitleName*>(nameArray[1])->print();

    static_cast<FullName*>(nameArray[2])->print();

    
    delete nameArray[0];

    delete static_cast<TitleName*>(nameArray[1]);

    delete static_cast<FullName*>(nameArray[2]);

    return 0;
}

/*
LOGICAL ERROR IN PROBLEM 4:

In Problem 4, all three objects are accessed through
base-class pointers of type Name*.

When we call:

nameArray[i]->print();

The compiler selects Name::print() because print()
is NOT declared virtual in the Name class.

Therefore, the print() functions of TitleName and
FullName are not called.

CORRECTION:

1. For the first object:
   We directly call Name::print() because it is a Name object.

2. For the second object:
   We use static_cast<TitleName*> to convert the Name*
   pointer into a TitleName* pointer.
   Now we can call TitleName::print().

3. For the third object:
   We use static_cast<FullName*> to convert the Name*
   pointer into a FullName* pointer.
   Now we can call FullName::print().

EXPECTED OUTPUT:

Certified F Programmer
Mr. Certified F Programmer
Failed Ms. Certified F Programmer

CONCLUSION:

Problem 4 calls the base-class function for all three objects.

Problem 5 corrects this logical behaviour by accessing
the appropriate print() function of each actual object.

This uses explicit downcasting and does not involve
runtime polymorphism because the functions are not virtual.
*/
