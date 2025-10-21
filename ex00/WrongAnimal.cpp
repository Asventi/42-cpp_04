/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:07:28 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/17 17:07:28 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

#include "WrongAnimal.hpp"

void	WrongAnimal::makeSound() const
{
	std::cout << "WrongAnimal sounds.\n";
}

WrongAnimal::WrongAnimal(): _type("none")
{
	std::cout << "WrongAnimal constructor called.\n";
}

WrongAnimal::WrongAnimal(WrongAnimal const &e): _type(e._type) {}

WrongAnimal	&WrongAnimal::operator=(WrongAnimal const &e)
{
	if (this == &e)
		return (*this);
	_type = e._type;
	return (*this);
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "WrongAnimal destructor called." << std::endl;
}

std::string WrongAnimal::type() const
{
	return (_type);
}

