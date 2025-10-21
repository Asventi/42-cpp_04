/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:07:28 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/17 17:07:28 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONG_ANIMAL_HPP
# define WRONG_ANIMAL_HPP

# include <string>

class WrongAnimal
{
protected:
	std::string	_type;
public:
	void	makeSound() const;

	WrongAnimal();
	WrongAnimal(WrongAnimal const &e);
	WrongAnimal	&operator=(WrongAnimal const &e);
	virtual ~WrongAnimal();

	std::string	type() const;
};

#endif