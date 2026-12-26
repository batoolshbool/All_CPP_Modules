/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bshbool <bshbool@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 19:59:40 by bshbool           #+#    #+#             */
/*   Updated: 2026/12/25 21:15:34 by bshbool          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal()
{
	this->type = "Dog";
	this->brain = new Brain();
	std::cout << "Dog constructor" << std::endl;
}

Dog::Dog(Dog const &src) : Animal(src)
{
	this->brain = new Brain(*src.brain);
	std::cout << "Dog copy constructor" << std::endl;
}

Dog &Dog::operator=(Dog const &src)
{
	std::cout << "Dog copy assignment operator" << std::endl;
	if (this != &src)
	{
		Animal::operator=(src);
		*this->brain = *src.brain;
	}
	return (*this);
}

Dog::~Dog()
{
	delete this->brain;
	std::cout << "Dog destructor" << std::endl;
}

void Dog::makeSound() const
{
	std::cout << "Woof! Woof!" << std::endl;
}

void Dog::setIdea(int index, std::string const &idea)
{
	this->brain->setIdea(index, idea);
}

std::string Dog::getIdea(int index) const
{
	return (this->brain->getIdea(index));
}
