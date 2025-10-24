/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 10:38:58 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/21 10:38:58 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

#include <iostream>

Brain::Brain() {std::cout << "brain constructor called.\n";};

Brain::Brain(Brain const &e)
{
	for (int i = 0; i < 100; i++)
		ideas[i] = e.ideas[i];
	std::cout << "deep copy\n";
}

Brain &Brain::operator=(Brain const &e)
{
	if (this == &e)
		return (*this);
	for (int i = 0; i < 100; i++)
		ideas[i] = e.ideas[i];
	std::cout << "deep copy\n";
	return (*this);
}

Brain::~Brain() {std::cout << "brain destructor called.\n";};



