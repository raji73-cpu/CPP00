#include "PhoneBook.hpp"

PhoneBook::PhoneBook(void)
{
	contact_count = 0;
	next_index = 0;
}
PhoneBook::~PhoneBook(void)
{
}

void PhoneBook::add_contact(Contact contact)
{
	contacts[next_index] = contact;
	if (contact_count < 8)
		contact_count++;
	next_index = (next_index + 1) % 8;
}

Contact PhoneBook::get_contact(int index)
{
	return contacts[index];
}

int PhoneBook::get_contact_count(void)
{
	return contact_count;
}

std::string formatField(std::string field)
{
	if (field.length() > 10)
	{
		std::string truncated = field.substr(0, 10);
		truncated[9] = '.';
		return (truncated);
	}
	return (field);
}

void PhoneBook::display_contacts(void)
{
	std::cout << std::setw(10) 	<< std::right << "Index"
		<< "|" << std::setw(10) << std::right << "First Name"
		<< "|" << std::setw(10) << std::right << "Last Name"
		<< "|" << std::setw(10) << std::right << "Nickname" << std::endl;

	for (int i = 0; i < contact_count; i++)
	{
		std::cout << std::setw(10)  << std::right << i
			<< "|" << std::setw(10) << std::right << formatField(contacts[i].get_first_name())
			<< "|" << std::setw(10) << std::right << formatField(contacts[i].get_last_name())
			<< "|" << std::setw(10) << std::right << formatField(contacts[i].get_nickname())
			<< std::endl;
	}
}
