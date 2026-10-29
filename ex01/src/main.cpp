/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dop42 <dop42@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/25 17:45:33 by dop42              #+#    #+#             */
/*   Updated: 2026/08/26 17:55:45 by dop42             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Zombie.hpp"

int	main(void)
{
	const int	count = 5;
	Zombie		*horde = zombieHorde(count, "Horde zombie");

	for (int i = 0; i < count; i++)
		horde[i].announce();
	delete[] horde;
	return (0);
}
