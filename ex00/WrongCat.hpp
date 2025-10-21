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

#ifndef WRONG_CAT_HPP
# define WRONG_CAT_HPP

# include "WrongAnimal.hpp"

class WrongCat: public WrongAnimal
{

public:
	void	makeSound() const;
	WrongCat();
	WrongCat(WrongCat const &e);
	WrongCat	&operator=(WrongCat const &e);
	virtual ~WrongCat();
};

#endif