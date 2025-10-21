/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:07:28 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/17 17:07:28 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
# define ANIMAL_HPP

# include <string>

class Animal
{
protected:
	std::string	_type;
public:
	virtual void	makeSound() const = 0;

	Animal();
	Animal(Animal const &e);
	Animal	&operator=(Animal const &e);
	virtual ~Animal();

	std::string	type() const;
};

#endif