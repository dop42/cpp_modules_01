/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmouta-g <lmouta-g@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/31 18:58:12 by lmouta-g          #+#    #+#             */
/*   Updated: 2026/09/01 14:04:56 by lmouta-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Weapon.hpp"

Weapon::Weapon(std::string type) : type(type)
{
}

const std::string	&Weapon::getType(void) const
{
	return (type);
}

void	Weapon::setType(std::string type)
{
	this->type = type;
}
