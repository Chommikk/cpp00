#include "PhoneBook.hpp"
#include <iostream>
int	main()
{
	PhoneBook book;
	std::cout << "Enter of the commands" << std::endl 
		<<  "ADD" << std::endl
		<< "SEARCH" << std::endl
		<< "EXIT" << std::endl;
	while (true)
	{
		std::string x;
		std::cin >> x;
		std::cin.ignore(1000, '\n');
		if (x == "ADD")
		{
			Contact c;
			try {
				c.fill();
			}
			catch (const std::invalid_argument& e){
				std::cerr << "Error: " << e.what() << " Sill issue" << std::endl;
			}
			book.add(c);
			std::cout << "Succsesfuuly added to contacts" << std::endl;
		}
		else if (x == "SEARCH")
		{
			book.displayAll();
			std::cout << "Select index:" << std::endl;
			int	 index;
			std::cin >> index;
			if (std::cin.fail()){
				std::cin.clear();
				std::cin.ignore(1000, '\n');
				std::cerr << "Pwease entew a numbew UwU" << std::endl;
			} else {
				std::cin.ignore(1000, '\n');
				try{
					book.displayIndex(index);
				} catch(const std::invalid_argument& e){
					std::cerr << "Error: " << e.what() << std::endl;
				}
			}
		}
		else if (x == "EXIT")
			break;
		else
		std::cout << "Enter of the commands" << std::endl
		<<  "ADD" << std::endl
		<< "SEARCH" << std::endl
		<< "EXIT" << std::endl;

	}
}
