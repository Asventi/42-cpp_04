/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:07:37 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/17 17:07:37 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

#include <iostream>

Brain	*Dog::brain() const
{
	return (_brain);
}

void	Dog::makeSound() const
{
	std::cout << "Dog sounds.\n";
}

Dog::Dog()
{
	_type = "Dog";
	std::cout << "Dog constructor called.\n";
	_brain = new Brain();
}

Dog::Dog(Dog const &e)
{
	_type = e._type;
	_brain = new Brain(*e._brain);
}

Dog &Dog::operator=(Dog const &e)
{
	if (&e == this)
		return (*this);
	_type = e._type;
	*_brain = *e._brain;
	return (*this);
}

Dog::~Dog()
{
	std::cout << "Dog destructor called.\n";
	delete _brain;
}
