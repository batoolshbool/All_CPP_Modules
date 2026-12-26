/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bshbool <bshbool@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 15:31:48 by bshbool           #+#    #+#             */
/*   Updated: 2026/12/25 21:24:04 by bshbool          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"

int main()
{
	std::cout << "--- Animals ---" << std::endl;
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound(); //will output the cat sound!
	j->makeSound();
	delete j;
	delete i;

	std::cout << "--- Wrong animals ---" << std::endl;
	const WrongAnimal* wrongMeta = new WrongAnimal();
	const WrongAnimal* wrongCat = new WrongCat();
	std::cout << wrongCat->getType() << " " << std::endl;
	wrongCat->makeSound(); //will output the WrongAnimal sound!
	wrongMeta->makeSound();
	delete wrongMeta;
	delete wrongCat;

	std::cout << "--- Array of animals ---" << std::endl;
	const int n = 4;
	Animal* animals[n];
	for (int k = 0; k < n; k++)
	{
		if (k < n / 2)
			animals[k] = new Dog();
		else
			animals[k] = new Cat();
	}
	for (int k = 0; k < n; k++)
		animals[k]->makeSound();
	for (int k = 0; k < n; k++)
		delete animals[k];

	std::cout << "--- Dog deep copy ---" << std::endl;
	{
		Dog dog;
		dog.setIdea(0, "eat");
		Dog dogCopy(dog);
		Dog dogAssigned;
		dogAssigned = dog;
		dog.setIdea(0, "sleep");
		std::cout << "original: " << dog.getIdea(0) << std::endl;
		std::cout << "copy: " << dogCopy.getIdea(0) << std::endl;
		std::cout << "assigned: " << dogAssigned.getIdea(0) << std::endl;
	}

	std::cout << "--- Cat deep copy ---" << std::endl;
	{
		Cat cat;
		cat.setIdea(0, "eat");
		Cat catCopy(cat);
		Cat catAssigned;
		catAssigned = cat;
		cat.setIdea(0, "sleep");
		std::cout << "original: " << cat.getIdea(0) << std::endl;
		std::cout << "copy: " << catCopy.getIdea(0) << std::endl;
		std::cout << "assigned: " << catAssigned.getIdea(0) << std::endl;
	}
	return (0);
}
