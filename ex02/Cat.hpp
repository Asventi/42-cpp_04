/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:07:46 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/17 17:07:46 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP

# include "AAnimal.hpp"
# include "Brain.hpp"

class Cat: public AAnimal
{
private:
	Brain	*_brain;
public:
	Brain	*brain() const;
	virtual void	makeSound() const;
	Cat();
	Cat(Cat const &e);
	Cat	&operator=(Cat const &e);
	virtual ~Cat();
};

#endif