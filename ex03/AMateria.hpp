/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 14:30:54 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/21 14:30:54 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AMATERIA_HPP
# define AMATERIA_HPP

# include <string>

#include "ICharacter.hpp"

class AMateria
{
protected:
	std::string	_type;
public:
	std::string const	&getType() const;
	virtual AMateria	*clone() const = 0;
	virtual void		use(ICharacter &target);

	AMateria();
	AMateria(std::string const &type);
	AMateria(AMateria const &e);
	AMateria	&operator=(AMateria const &e);
	virtual ~AMateria();
};

#endif