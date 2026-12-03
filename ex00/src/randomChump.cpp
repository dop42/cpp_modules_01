/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   randomChump.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmouta-g <lmouta-g@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/22 12:08:59 by lmouta-g          #+#    #+#             */
/*   Updated: 2026/08/23 18:41:16 by lmouta-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Zombie.hpp"

/* A local zombie is destroyed when this function returns */
void	randomChump(std::string name)
{
	Zombie	zombie(name);

	zombie.announce();
}
