#include "book.h"
#include <string>
#include <iostream>
using namespace std;

book::book(string t, string a)
{
	title = t;
	author = a;
}

book::book()
{
	title = "unknown";
	author = "anonymous";
}

void book::displayInfo()
{
	cout << "Title: " << title << ", Author: " << author << endl;
}

