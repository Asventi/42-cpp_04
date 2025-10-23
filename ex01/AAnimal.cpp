/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:07:28 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/17 17:07:28 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

#include "AAnimal.hpp"

void	AAnimal::makeSound() const
{
	std::cout << "Animal sounds.\n";
}

AAnimal::AAnimal(): _type("none")
{
	std::cout << "Animal constructor called.\n";
}

AAnimal::AAnimal(AAnimal const &e): _type(e._type) {}

AAnimal	&AAnimal::operator=(AAnimal const &e)
{
	if (this == &e)
		return (*this);
	_type = e._type;
	return (*this);
}

AAnimal::~AAnimal()
{
	std::cout << "Animal destructor called." << std::endl;
}

std::string AAnimal::type() const
{
	return (_type);
}

