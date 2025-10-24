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

#include "Animal.hpp"

void	Animal::makeSound() const
{
	std::cout << "Animal sounds.\n";
}

Animal::Animal(): _type("none")
{
	std::cout << "Animal constructor called.\n";
}

Animal::Animal(Animal const &e): _type(e._type) {}

Animal	&Animal::operator=(Animal const &e)
{
	if (this == &e)
		return (*this);
	_type = e._type;
	return (*this);
}

Animal::~Animal()
{
	std::cout << "Animal destructor called." << std::endl;
}

std::string Animal::type() const
{
	return (_type);
}

