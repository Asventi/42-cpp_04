/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 10:53:17 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/23 10:53:17 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ICE_HPP
# define ICE_HPP

# include "AMateria.hpp"

class Ice: public AMateria
{
public:
	void	use(ICharacter &target);
	AMateria	*clone() const;
	Ice();
	Ice(Ice const &e);
	Ice	&operator=(Ice const &e);
	virtual ~Ice();
};

#endif