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

Dog::Dog()
{
	_type = "Dog";
}

Dog::Dog(Dog const &e)
{
	_type = e._type;
}

Dog &Dog::operator=(Dog const &e)
{
	if (&e == this)
		return (*this);
	_type = e._type;
	return (*this);
}

Dog::~Dog()
{
}
