/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bshbool <bshbool@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 15:38:39 by bshbool           #+#    #+#             */
/*   Updated: 2026/12/25 15:51:37 by bshbool          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal()
{
	std::cout<<"Animal constructor" << std::endl;
}
Animal::Animal(Animal const &whatever)
{
	std::cout<<"7ywan copy constructor" << std::endl;
}
Animal &Animal::operator=(Animal const &whatever)
{
	std::cout<<"7ywan copy assignent constructor" << std::endl;
}

Animal::~Animal()
{
	std::cout<<"7ywan deconstructor" << std::endl;
}