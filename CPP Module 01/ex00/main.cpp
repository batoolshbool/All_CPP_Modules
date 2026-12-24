/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bshbool <bshbool@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 19:20:51 by bshbool           #+#    #+#             */
/*   Updated: 2026/12/23 12:10:39 by bshbool          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Zombie.hpp"

int main()
{
    Zombie* zombie = newZombie("Foo");
    zombie->announce();
    delete zombie;

    randomChump("Bar");

    return 0;
}
