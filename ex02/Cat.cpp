/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:07:46 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/17 17:07:46 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include <iostream>

Brain	*Cat::brain() const
{
	return (_brain);
}

void	Cat::makeSound() const
{
	std::cout << "Cat sounds.\n";
}

Cat::Cat()
{
	_type = "Cat";
	std::cout << "Cat constructor called.\n";
	_brain = new Brain();
}

Cat::Cat(Cat const &e)
{
	_type = e._type;
	_brain = new Brain(*e._brain);
}

Cat &Cat::operator=(Cat const &e)
{
	if (this == &e)
		return (*this);
	_type = e._type;
	*_brain = *e._brain;
	return (*this);
}

Cat::~Cat()
{
	std::cout << "Cat destructor called.\n";
	delete _brain;
}


