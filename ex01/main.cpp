#include "PhoneBook.hpp"

std::string get_input( std::string prompt)
{
	std::string input;
	std::cout << prompt;
	if (!std::getline(std::cin, input))
	{
		return ("");
	}
	return (input);
}

int main(void)
{
	PhoneBook phone_book;
	std::string command;

	while (1)
	{
		std::cout << "Enter a command (ADD, SEARCH, EXIT): ";
		if (!std::getline(std::cin, command))
			break;

		if (command == "ADD")
		{
			Contact new_contact;
			std::string first_name = get_input("Enter first name: ");
			if (first_name.empty())
			{
				std::cout << "Error: First name cannot be empty." << std::endl;
				continue;
			}
			if (!std::cin)
				break;
			new_contact.set_first_name(first_name);

			std::string last_name = get_input("Enter last name: ");
			if (!std::cin || last_name.empty())
			{
				if (!std::cin)
					break;
				std::cout << "Error: Last name cannot be empty." << std::endl;
				continue;
			}
			new_contact.set_last_name(last_name);

			std::string nickname = get_input("Enter nickname: ");
			if (!std::cin || nickname.empty())
			{
				if (!std::cin)
					break;
				std::cout << "Error: Nickname cannot be empty." << std::endl;
				continue;
			}
			new_contact.set_nickname(nickname);

			std::string phone_number = get_input("Enter phone number: ");
			if (!std::cin || phone_number.empty())
			{
				if (!std::cin)
					break;
				std::cout << "Error: Phone number cannot be empty." << std::endl;
				continue;
			}
			new_contact.set_phone_number(phone_number);

			std::string darkest_secret = get_input("Enter darkest secret: ");
			if (!std::cin || darkest_secret.empty())
			{
				if (!std::cin)
					break;
				std::cout << "Error: Darkest secret cannot be empty." << std::endl;
				continue;
			}
			new_contact.set_darkest_secret(darkest_secret);

			phone_book.add_contact(new_contact);
			std::cout << "Contact added successfully." << std::endl;
		}
		else if (command == "SEARCH")
		{
			if (phone_book.get_contact_count() == 0)
			{
				std::cout << "No contacts to display." << std::endl;
				continue;
			}

			phone_book.display_contacts();

			std::string index_str = get_input("Enter the index of the contact: ");
			int index = -1;

			if (index_str.length() == 1 && index_str[0] >= '0' && index_str[0] <= '7')
				index = index_str[0] - '0';

			if (index < 0 || index >= phone_book.get_contact_count())
			{
				std::cout << "Error: Invalid index." << std::endl;
				continue;
			}

			Contact contact = phone_book.get_contact(index);
			std::cout << "First Name: " << contact.get_first_name() << std::endl;
			std::cout << "Last Name: " << contact.get_last_name() << std::endl;
			std::cout << "Nickname: " << contact.get_nickname() << std::endl;
			std::cout << "Phone Number: " << contact.get_phone_number() << std::endl;
			std::cout << "Darkest Secret: " << contact.get_darkest_secret() << std::endl;
		}
		else if (command == "EXIT")
		{
			break;
		}
		else
		{
			std::cout << "Error: Unknown command." << std::endl;
		}
	}

	return (0);
}
