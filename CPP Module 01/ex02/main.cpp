/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bshbool <bshbool@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 17:51:14 by bshbool           #+#    #+#             */
/*   Updated: 2026/12/22 17:52:08 by bshbool          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main(void)
{
	std::string my_var = "HI THIS IS BRAIN";
	std::string *stringPTR = &my_var;
	std::string &stringREF = my_var;
	
	std::cout << std::endl;
	std::cout << "The memory address of string my_var   = " << &my_var << std::endl;
	std::cout << "The memory address held by *stringPTR = " << stringPTR << std::endl;
	std::cout << "The memory address held by &stringREF = " << &stringREF << std::endl;
	std::cout << std::endl;
	std::cout << "The value of the string my_var     = " << my_var << std::endl;
	std::cout << "The value pointed to by *stringPTR = " << *stringPTR << std::endl;
	std::cout << "The value pointed to by &stringREF = " << stringREF << std::endl;
	std::cout << std::endl;

	my_var = "everything new this time!";
	std::cout << "The value of the string my_var     = " << my_var << std::endl;
	std::cout << "The value pointed to by *stringPTR = " << *stringPTR << std::endl;
	std::cout << "The value pointed to by &stringREF = " << stringREF << std::endl;
	std::cout << std::endl;
	
	return (0);
}