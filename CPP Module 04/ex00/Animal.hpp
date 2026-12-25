#ifndef ANIMAL_HPP
# define ANIMAL_HPP

#include <string>
#include <iostream>

class Animal
{
	protected:
		std::string	type;
	
	public:
		Animal();
		Animal(Animal const &whatever);
		Animal &operator=(Animal const &whatever);
		~Animal();

		//functions af
		Animal getType();
		Animal makeSound();
};



#endif