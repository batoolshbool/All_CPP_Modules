/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bshbool <bshbool@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:25:02 by bshbool           #+#    #+#             */
/*   Updated: 2026/12/23 14:25:04 by bshbool          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main(void)
{
	Harl harl;

	std::cout << "----- DEBUG -----" << std::endl;
	harl.complain("DEBUG");

	std::cout << "----- INFO -----" << std::endl;
	harl.complain("INFO");

	std::cout << "----- WARNING -----" << std::endl;
	harl.complain("WARNING");

	std::cout << "----- ERROR -----" << std::endl;
	harl.complain("ERROR");

	std::cout << "----- INVALID -----" << std::endl;
	harl.complain("INVALID");

	std::cout << "----- LOWERCASE -----" << std::endl;
	harl.complain("debug");

	return (0);
}