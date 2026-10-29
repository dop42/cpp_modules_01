/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dop42 <dop42@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/31 15:41:59 by dop42              #+#    #+#             */
/*   Updated: 2026/09/01 21:41:37 by dop42             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/HumanB.hpp"
#include <iostream>

HumanB::HumanB(std::string name)
	: _name(name), _weapon(0)
{
}

void	HumanB::attack(void) const
{
	if (!_weapon)
	{
		std::cout << _name << " has no weapon." << std::endl;
		return ;
	}
	std::cout << _name << " attacks with their " << _weapon->getType()
		<< std::endl;
}

void	HumanB::setWeapon(Weapon &weapon)
{
	_weapon = &weapon;
}
