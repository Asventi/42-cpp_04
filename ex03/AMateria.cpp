/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 14:30:54 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/21 14:30:54 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"

#include <iostream>

void AMateria::use(ICharacter &target)
{
	(void)target;
	std::cout << "can't use materia\n";
}

std::string const &AMateria::getType() const {return _type;}

AMateria::AMateria(): _type("materia")
{
}

AMateria::AMateria(std::string const &type): _type(type)
{
}

AMateria::AMateria(AMateria const &e): _type(e._type)
{
}

AMateria &AMateria::operator=(AMateria const &e)
{
	if (this == &e)
		return (*this);
	_type = e._type;
	return (*this);
}

AMateria::~AMateria()
{
}

