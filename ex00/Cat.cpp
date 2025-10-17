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

Cat::Cat()
{
	_type = "Cat";
}

Cat::Cat(Cat const &e)
{
	_type = e._type;
}

Cat &Cat::operator=(Cat const &e)
{
	if (this == &e)
		return (*this);
	_type = e._type;
	return (*this);
}

Cat::~Cat()
{

}


