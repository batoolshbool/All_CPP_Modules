/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bshbool <bshbool@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 16:02:39 by bshbool           #+#    #+#             */
/*   Updated: 2026/12/24 16:50:45 by bshbool          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main(void)
{
	ClapTrap clap("Clappy");
	ScavTrap scav("Scavvy");
	FragTrap frag("Fraggy");

	clap.attack("target");

	scav.attack("target");
	scav.guardGate();

	frag.attack("target");
	frag.takeDamage(20);
	frag.beRepaired(10);
	frag.highFivesGuys();

	FragTrap copy(frag);
	FragTrap assigned("Other");
	assigned = frag;

	return (0);
}
