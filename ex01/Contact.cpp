#include "Contact.hpp"

Contact::Contact(void)
{
}

Contact::~Contact(void)
{
}

void Contact::set_first_name(std::string name)
{
	first_name = name;
}

void Contact::set_last_name(std::string name)
{
	last_name = name;
}

void Contact::set_nickname(std::string nick)
{
	nickname = nick;
}

void Contact::set_phone_number(std::string phone)
{
	phone_number = phone;
}

void Contact::set_darkest_secret(std::string secret)
{
	darkest_secret = secret;
}

std::string Contact::get_first_name(void)
{
	return first_name;
}

std::string Contact::get_last_name(void)
{
	return last_name;
}

std::string Contact::get_nickname(void)
{
	return nickname;
}

std::string Contact::get_phone_number(void)
{
	return phone_number;
}

std::string Contact::get_darkest_secret(void)
{
	return darkest_secret;
}
