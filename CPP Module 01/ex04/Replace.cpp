/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Replace.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bshbool <bshbool@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:49:05 by bshbool           #+#    #+#             */
/*   Updated: 2026/12/23 12:53:05 by bshbool          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Replace.hpp"
#include <iterator>

Replace::Replace(std::string filename, std::string s1, std::string s2)
{
    this->filename = filename;
    this->s1 = s1;
    this->s2 = s2;
}

void Replace::replaceFile(void)
{
    std::ifstream input(this->filename.c_str());
    std::string outputName = this->filename + ".replace";
    std::ofstream output(outputName.c_str());
    std::string content;
    std::string result;
    size_t pos;
    size_t start;

    if (this->s1.empty())
    {
        std::cerr << "Error: s1 cannot be empty." << std::endl;
        return;
    }

    if (!input.is_open())
    {
        std::cerr << "Error: Cannot open input file." << std::endl;
        return;
    }

    if (!output.is_open())
    {
        std::cerr << "Error: Cannot create output file." << std::endl;
        return;
    }

    content.assign((std::istreambuf_iterator<char>(input)),
                   std::istreambuf_iterator<char>());

    input.close();

    start = 0;

    while (start < content.length())
    {
        pos = content.find(this->s1, start);

        if (pos == std::string::npos)
        {
            result.append(content.substr(start));
            break;
        }

        result.append(content.substr(start, pos - start));
        result.append(this->s2);

        start = pos + this->s1.length();
    }

    output << result;
    output.close();
}

