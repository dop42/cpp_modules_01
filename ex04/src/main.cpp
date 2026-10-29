/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dop42 <dop42@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 14:44:07 by dop42              #+#    #+#             */
/*   Updated: 2026/09/03 18:09:28 by dop42             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fstream>
#include <iostream>
#include <string>

/* Advance in the original text so inserted text is never replaced again */
static std::string	replaceText(const std::string &text,
		const std::string &from, const std::string &to)
{
	std::string	result;
	std::string::size_type	start = 0;
	std::string::size_type	position;

	while ((position = text.find(from, start)) != std::string::npos)
	{
		result.append(text, start, position - start);
		result.append(to);
		start = position + from.length();
	}
	result.append(text, start, std::string::npos);
	return (result);
}

int	main(int argc, char **argv)
{
	if (argc != 4 || !argv[2][0])
	{
		std::cout << "Usage: ./replace <filename> <non-empty s1> <s2>"
			<< std::endl;
		return (1);
	}
	std::ifstream	input(argv[1], std::ios::in | std::ios::binary);
	if (!input)
	{
		std::cout << "Error: cannot open input file." << std::endl;
		return (1);
	}
	std::string	text;
	char		buffer[4096];
	while (input.read(buffer, sizeof(buffer)) || input.gcount() > 0)
		text.append(buffer, static_cast<std::string::size_type>(input.gcount()));
	if (input.bad() || (input.fail() && !input.eof()))
	{
		std::cout << "Error: cannot read input file." << std::endl;
		return (1);
	}
	std::string	filename = std::string(argv[1]) + ".replace";
	std::ofstream	output(filename.c_str(), std::ios::out | std::ios::binary);
	if (!output)
	{
		std::cout << "Error: cannot open output file." << std::endl;
		return (1);
	}
	output << replaceText(text, argv[2], argv[3]);
	output.close();
	if (!output)
	{
		std::cout << "Error: cannot write output file." << std::endl;
		return (1);
	}
	return (0);
}
