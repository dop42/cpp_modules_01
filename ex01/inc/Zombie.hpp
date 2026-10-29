/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dop42 <dop42@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/24 11:11:07 by dop42              #+#    #+#             */
/*   Updated: 2026/08/25 15:09:07 by dop42             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

# include <string>

class Zombie
{
private:
	std::string	name;

public:
	Zombie(void);
	void	setName(std::string name);
	~Zombie(void);
	void	announce(void);
};

Zombie	*zombieHorde(int N, std::string name);
#endif
