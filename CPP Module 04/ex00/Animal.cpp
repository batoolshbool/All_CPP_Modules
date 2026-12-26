/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bshbool <bshbool@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 15:38:39 by bshbool           #+#    #+#             */
/*   Updated: 2026/12/25 20:09:46 by bshbool          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal() : type("Animal")
{
	std::cout << "Animal constructor" << std::endl;
}

Animal::Animal(Animal const &src) : type(src.type)
{
	std::cout << "Animal copy constructor" << std::endl;
}

Animal &Animal::operator=(Animal const &src)
{
	std::cout << "Animal copy assignment operator" << std::endl;
	if (this != &src)
		this->type = src.type;
	return (*this);
}

Animal::~Animal()
{
	std::cout << "Animal destructor" << std::endl;
}

std::string Animal::getType() const
{
	return (this->type);
}

void Animal::makeSound() const
{
	std::cout << "Animal made a sound!" << std::endl;
}
