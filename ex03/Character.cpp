/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 13:23:55 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/23 13:23:55 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"
#include <iostream>

#include "AMateria.hpp"

void	Character::equip(AMateria *m)
{
	if (!m)
		return ;
	for (int i = 0; i < 4; i++)
	{
		if (_inv[i] == NULL)
		{
			_inv[i] = m;
			std::cout << "equipped " << m->getType() << " to " << _name
				<< " on slot " << i << std::endl;
			return ;
		}
	}
	delete m;
	std::cout << "invetory of " << _name << " is full" << std::endl;
}

void	Character::unequip(int idx)
{
	if (idx < 0 || 3 < idx)
		return ;
	if (_inv[idx] == NULL)
	{
		std::cout << "can't unequip inventory slot " << idx << " of " << _name
			<< " is empty" << std::endl;
		return ;
	}
	_inv[idx] = NULL;
	std::cout << "unequiped slot " << idx << " of " << _name << std::endl;
}

void	Character::use(int idx, ICharacter &target)
{
	if (idx < 0 || 3 < idx)
		return ;
	if (_inv[idx] == NULL)
	{
		std::cout << "can't use slot " << idx << ", is empty" << std::endl;
		return ;
	}
	_inv[idx]->use(target);
}

std::string const	&Character::getName() const
{
	return (_name);
}
AMateria *const *Character::inv() const
{
	return (_inv);
}

Character::Character(): _name("default")
{
	for (int i = 0; i < 4; i++)
		_inv[i] = NULL;
}

Character::Character(std::string const &name): _name(name)
{
	for (int i = 0; i < 4; i++)
		_inv[i] = NULL;
}

Character::Character(Character const &e): _name(e._name)
{
	for (int i = 0; i < 4; i++)
		_inv[i] = e._inv[i]->clone();
}

Character &Character::operator=(Character const &e)
{
	if (this == &e)
		return (*this);
	_name = e._name;
	for (int i = 0; i < 4; i++)
	{
		delete _inv[i];
		_inv[i] = e._inv[i]->clone();
	}
	return (*this);
}

Character::~Character()
{
	for (int i = 0; i < 4; i++)
		delete _inv[i];
}
