/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 10:53:17 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/23 10:53:17 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"

#include <iostream>

void Ice::use(ICharacter &target)
{
	std::cout << " * shoots an ice bolt at " << target.getName() << " *\n";
}

AMateria	*Ice::clone() const
{
	return (new Ice(*this));
}

Ice::Ice(): AMateria::AMateria("ice")
{
}

Ice::Ice(Ice const &e): AMateria::AMateria(e)
{
}

Ice &Ice::operator=(Ice const &e)
{
	if (this == &e)
		return (*this);
	AMateria::operator=(e);
	return (*this);
}

Ice::~Ice()
{
}

