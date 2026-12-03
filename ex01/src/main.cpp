/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmouta-g <lmouta-g@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/25 17:45:33 by lmouta-g          #+#    #+#             */
/*   Updated: 2026/08/26 17:55:45 by lmouta-g         ###   ########.fr       */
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
