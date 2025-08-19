#include <iostream>
#include <string>
using namespace std;
#include "book.h"
int main()
{
    book b1;

    
    book b2("title's name", "author's name");

    
    b1.displayInfo();
    b2.displayInfo();

}

