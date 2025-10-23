/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 16:29:19 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/23 16:29:19 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MateriaSource.hpp"

#include <iostream>

void MateriaSource::learnMateria(AMateria *m)
{
	if (!m)
		return ;
	for (int i = 0; i < 4; i++)
	{
		if (_inv[i] == NULL)
		{
			_inv[i] = m;
			std::cout << "learned " << m->getType() << " on slot "
				<< i << std::endl;
			return ;
		}
	}
	delete m;
	std::cout << "invetory of materia source is full" << std::endl;
}

AMateria	*MateriaSource::createMateria(std::string const &type)
{
	for (int i = 0; i < 4; i++)
	{
		if (_inv[i] != NULL && _inv[i]->getType() == type)
			return (_inv[i]->clone());
	}
	std::cout << "materia of type " << type << " not found" << std::endl;
	return (NULL);
}

AMateria *const *MateriaSource::inv() const
{
	return (_inv);
}

MateriaSource::MateriaSource()
{
	for (int i = 0; i < 4; i++)
		_inv[i] = NULL;
}

MateriaSource::MateriaSource(MateriaSource const &e)
{
	for (int i = 0; i < 4; i++)
		_inv[i] = e._inv[i]->clone();
}

MateriaSource &MateriaSource::operator=(MateriaSource const &e)
{
	if (this == &e)
		return (*this);
	for (int i = 0; i < 4; i++)
	{
		delete _inv[i];
		_inv[i] = e._inv[i]->clone();
	}
	return (*this);
}

MateriaSource::~MateriaSource()
{
	for (int i = 0; i < 4; i++)
		delete _inv[i];
}