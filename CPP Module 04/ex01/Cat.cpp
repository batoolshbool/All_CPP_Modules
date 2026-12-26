/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bshbool <bshbool@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 19:59:51 by bshbool           #+#    #+#             */
/*   Updated: 2026/12/25 21:16:50 by bshbool          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal()
{
	this->type = "Cat";
	this->brain = new Brain();
	std::cout << "Cat constructor" << std::endl;
}

Cat::Cat(Cat const &src) : Animal(src)
{
	this->brain = new Brain(*src.brain);
	std::cout << "Cat copy constructor" << std::endl;
}

Cat &Cat::operator=(Cat const &src)
{
	std::cout << "Cat copy assignment operator" << std::endl;
	if (this != &src)
	{
		Animal::operator=(src);
		*this->brain = *src.brain;
	}
	return (*this);
}

Cat::~Cat()
{
	delete this->brain;
	std::cout << "Cat destructor" << std::endl;
}

void Cat::makeSound() const
{
	std::cout << "Meow!" << std::endl;
}

void Cat::setIdea(int index, std::string const &idea)
{
	this->brain->setIdea(index, idea);
}

std::string Cat::getIdea(int index) const
{
	return (this->brain->getIdea(index));
}
