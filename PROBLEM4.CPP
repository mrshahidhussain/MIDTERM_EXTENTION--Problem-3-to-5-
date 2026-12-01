
#include <iostream>
#include "NameP4.h"
#include "TitleP4.h"
#include "FullNAME.h"

using namespace std;

int main()
{

    //BEHAVIOUR OF EACH LINE IS EXPLAINED AS COMMENT

    // Creating an array of three base-class pointers.
    Name* nameArray[3];

    // Creating a Name object dynamically.
    // Its address is stored in nameArray[0].
    nameArray[0] = new Name{"Certified", 'F', "Programmer"};

    // Creating a TitleName object dynamically.
    // Its address is stored in a Name* pointer.
    nameArray[1] = new TitleName{
        "Mr.", "Certified", 'F', "Programmer"
    };

    // Creating a FullName object dynamically.
    // Its address is also stored in a Name* pointer.
    nameArray[2] = new FullName{
        "Ms.", "Certified", 'F', "Programmer", "Failed"
    };

    // Loop executes three times: i = 0, 1, 2.
    for (int i{}; i < 3; ++i)
    {
        // Calling print() through a base-class pointer.
        nameArray[i]->print();
    }

    // Releasing dynamically allocated memory.
    // Delete each object through its actual class type.
    delete nameArray[0];

    delete static_cast<TitleName*>(nameArray[1]);

    delete static_cast<FullName*>(nameArray[2]);

    return 0;
}

/*
EXPECTED OUTPUT:

Certified F Programmer
Certified F Programmer
Certified F Programmer


EXPLANATION OF OUTPUT:

1. First iteration (i = 0):

   nameArray[0] points to a Name object.

   Name::print() is called, which internally calls Print().

   Output:
   Certified F Programmer


2. Second iteration (i = 1):

   nameArray[1] points to a TitleName object.

   However, the pointer type is Name*.

   Since print() is NOT virtual, the compiler selects
   Name::print(), not TitleName::print().

   Output:
   Certified F Programmer


3. Third iteration (i = 2):

   nameArray[2] points to a FullName object.

   Again, the pointer type is Name*.

   Since print() is NOT virtual, Name::print() is called.

   Output:
   Certified F Programmer


CONCLUSION:

Although three different objects are created, the same
base-class function is called in all three iterations.

This demonstrates static binding (early binding).
*/
