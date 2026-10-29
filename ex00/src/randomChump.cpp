/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   randomChump.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dop42 <dop42@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/22 12:08:59 by dop42              #+#    #+#             */
/*   Updated: 2026/08/23 18:41:16 by dop42             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Zombie.hpp"

/* A local zombie is destroyed when this function returns */
void	randomChump(std::string name)
{
	Zombie	zombie(name);

	zombie.announce();
}
