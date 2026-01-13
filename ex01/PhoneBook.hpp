#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"
#include <iomanip>


class PhoneBook
{
private:
	Contact contacts[8];
	int contact_count;
	int next_index;

public:
	PhoneBook();
	~PhoneBook();

	void add_contact(Contact contact);
	Contact get_contact(int index);
	int get_contact_count(void);
	void display_contacts(void);
};

#endif
