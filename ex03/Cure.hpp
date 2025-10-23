/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 10:53:24 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/23 10:53:24 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CURE_HPP
# define CURE_HPP

# include "AMateria.hpp"

class Cure: public AMateria
{
public:
	void		use(ICharacter &target);
	AMateria	*clone() const;
	Cure();
	Cure(Cure const &e);
	Cure	&operator=(Cure const &e);
	virtual ~Cure();
};

#endif