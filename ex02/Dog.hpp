/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:07:37 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/17 17:07:37 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP
#include "AAnimal.hpp"
#include "Brain.hpp"

class Dog: public AAnimal
{
private:
	Brain	*_brain;
public:
	Brain	*brain() const;
	virtual void	makeSound() const;
	Dog();
	Dog(Dog const &e);
	Dog	&operator=(Dog const &e);
	virtual ~Dog();
};

#endif