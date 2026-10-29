/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dop42 <dop42@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/21 16:34:33 by dop42              #+#    #+#             */
/*   Updated: 2026/08/23 16:55:38 by dop42             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Zombie.hpp"

int	main(void)
{
	Zombie	*zombie = newZombie("Heap zombie");

	zombie->announce();
	randomChump("Stack zombie");
	delete zombie;
	return (0);
}
