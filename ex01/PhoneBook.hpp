#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP
#include "Contact.hpp"
class PhoneBook{
	public:
		Contact	contact[8];
		int		len = 0;

	void add(Contact newcontact);
	void displayAll(void);
	void displayIndex(int i);
};
#endif
