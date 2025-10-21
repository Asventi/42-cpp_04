/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:07:46 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/17 17:07:46 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

#include <iostream>

void	WrongCat::makeSound() const
{
	std::cout << "WrongCat sounds.\n";
}

WrongCat::WrongCat()
{
	_type = "WrongCat";
	std::cout << "WrongCat constructor called.\n";
}

WrongCat::WrongCat(WrongCat const &e)
{
	_type = e._type;
}

WrongCat &WrongCat::operator=(WrongCat const &e)
{
	if (this == &e)
		return (*this);
	_type = e._type;
	return (*this);
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat destructor called.\n";
}


