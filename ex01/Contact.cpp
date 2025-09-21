#include "Contact.hpp"
#include <stdexcept>
#include <stdexcept>
#include <iostream>

void Contact::setFirstname(const std::string& first)
{
	if (first.empty()) {
		throw std::invalid_argument("First name cannot be empty");
	}
	firstname = first;
}

void Contact::setLastname(const std::string& last)
{
	if (last.empty()) {
		throw std::invalid_argument("Last name cannot be empty");
	}
	lastname = last;
}

void Contact::setNickname(const std::string& nick)
{
	if (nick.empty()) {
		throw std::invalid_argument("Nickname cannot be empty");
	}
	nickname = nick;
}

void Contact::setNumber(const std::string& newnumber)
{
	if (newnumber.empty()) {
		throw std::invalid_argument("Number cannot be empty");
	}
	number = newnumber;
}

void Contact::setSecret(const std::string& newsecret)
{
	if (newsecret.empty()) {
		throw std::invalid_argument("First name cannot be empty");
	}
	secret = newsecret;
}

void Contact::fill(void)
{
	std::string input;

	std::cout << "Input firstame:" << std::endl;
	std::getline(std::cin, input);
	setFirstname(input);

	std::cout << "Input lastname:" << std::endl;
	std::getline(std::cin, input);
	setLastname(input);

	std::cout << "Input nickname:" << std::endl;
	std::getline(std::cin, input);
	setNickname(input);

	std::cout << "Input number:" << std::endl;
	std::getline(std::cin, input);
	setNumber(input);

	std::cout << "Input secret:" << std::endl;
	std::getline(std::cin, input);
	setSecret(input);
}

void Contact::fdisplay(void)
{
	if (firstname.length() > 10)
		std::cout << firstname.substr(0, 9) << "." << "|";
	else {
		int len = firstname.length();
		for (int i = 0; i < 10 - len; i++)
			std::cout << " ";
		std::cout << firstname << "|";
	}

	if (lastname.length() > 10)
		std::cout << lastname.substr(0, 9) << "." << "|";
	else {
		int len = lastname.length();
		for (int i = 0; i < 10 - len; i++)
			std::cout << " ";
		std::cout << lastname << "|";
	}

	if (nickname.length() > 10)
		std::cout << nickname.substr(0, 9) << ".";
	else {
		int len = nickname.length();
		for (int i = 0; i < 10 - len; i++)
			std::cout << " ";
		std::cout << nickname << "|";
	}
}

void Contact::simpledisplay(void)
{
	std::cout << firstname << std::endl
			<< lastname << std::endl
			<< nickname << std::endl
			<< number << std::endl
			<< secret << std::endl;
}
