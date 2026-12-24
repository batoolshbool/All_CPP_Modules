/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bshbool <bshbool@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:45:08 by bshbool           #+#    #+#             */
/*   Updated: 2026/12/23 12:54:08 by bshbool          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Replace.hpp"

int main(int argc, char **argv)
{
	Replace *replace;

	if (argc != 4)
	{
		std::cerr << "Usage: ./replace <filename> <s1> <s2>" << std::endl;
		return (1);
	}
	if (argv[2][0] == '\0')
	{
		std::cerr << "Error: s1 cannot be empty." << std::endl;
		return (1);
	}
	replace = new Replace(argv[1], argv[2], argv[3]);
	replace->replaceFile();
	delete replace;
	return (0);
}


