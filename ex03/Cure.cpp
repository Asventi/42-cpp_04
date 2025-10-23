/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 10:53:24 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/23 10:53:24 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cure.hpp"

#include <iostream>

void Cure::use(ICharacter &target)
{
	std::cout << " * heals " << target.getName() << "'s wounds *\n";
}

AMateria	*Cure::clone() const
{
	return (new Cure(*this));
}

Cure::Cure(): AMateria::AMateria("cure")
{
}

Cure::Cure(Cure const &e): AMateria::AMateria(e)
{
}

Cure &Cure::operator=(Cure const &e)
{
	if (this == &e)
		return (*this);
	AMateria::operator=(e);
	return (*this);
}

Cure::~Cure()
{
}
