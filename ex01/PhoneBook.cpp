#include "PhoneBook.hpp"
#include <iostream>

void PhoneBook::add(Contact newcontact)
{
	if (len != 8)
		len ++;

	for(int i = len - 1;  i > 0; i --)
	{
		contact[i] = contact[i - 1];
	}
	contact[0] = newcontact;
}

void PhoneBook::displayAll(void)
{
	for(int i = 0; i < len; i ++)
	{
		std::cout << i << "|";
		contact[i].fdisplay();
		std::cout << std::endl;
	}
}

void PhoneBook::displayIndex(int i)
{
	if (i >= len){
		throw std::invalid_argument("YOU BESLUMBERING, why are you reaching outside of index??");
	}
	contact[i].simpledisplay();
}
