/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 16:29:19 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/23 16:29:19 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MATERIASOURCE_HPP
# define MATERIASOURCE_HPP

# include "IMateriaSource.hpp"

class MateriaSource: public IMateriaSource
{
private:
	AMateria	*_inv[4];
public:
	AMateria *const *inv() const;
	void		learnMateria(AMateria *m);
	AMateria	*createMateria(std::string const &type);
	MateriaSource();
	MateriaSource(MateriaSource const &e);
	MateriaSource	&operator=(MateriaSource const &e);
	~MateriaSource();
};

#endif