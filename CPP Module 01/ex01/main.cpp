/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bshbool <bshbool@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 17:42:02 by bshbool           #+#    #+#             */
/*   Updated: 2026/12/23 12:21:20 by bshbool          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main(void)
{
    Zombie *new_horde = NULL;

    new_horde = zombieHorde(15, "Kitty Cat");

    if (!new_horde)
    {
        std::cout << "Failed to create zombie horde!" << std::endl;
        return (1);
    }

    for (int i = 0; i < 15; i++)
    {
        std::cout << "Zombie #" << i + 1 << std::endl;
        new_horde[i].announce();
    }

    delete [] new_horde;

    return (0);
}
