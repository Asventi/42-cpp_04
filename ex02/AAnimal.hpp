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

class AAnimal
{
protected:
	std::string	_type;
public:
	virtual void	makeSound() const = 0;

	AAnimal();
	AAnimal(AAnimal const &e);
	AAnimal	&operator=(AAnimal const &e);
	virtual ~AAnimal();

	std::string	type() const;
};

#endif