/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bshbool <bshbool@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 16:02:39 by bshbool           #+#    #+#             */
/*   Updated: 2026/12/24 16:04:00 by bshbool          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main(void)
{
	ClapTrap clap("Blinky");

	clap.attack("target");
	clap.takeDamage(3);
	clap.beRepaired(2);
	clap.takeDamage(20);
	clap.attack("another target");
	clap.beRepaired(5);

	return (0);
}