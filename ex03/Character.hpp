/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 13:23:55 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/23 13:23:55 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHARACTER_HPP
# define CHARACTER_HPP

# include "ICharacter.hpp"

class Character: public ICharacter
{
private:
	std::string	_name;
	AMateria	*_inv[4];
public:
	void	equip(AMateria *m);
	void	unequip(int idx);
	void	use(int idx, ICharacter &target);

	std::string const	&getName() const;
	AMateria *const *inv() const;

	Character();
	Character(std::string const &name);
	Character(Character const &e);
	Character	&operator=(Character const &e);
	~Character();
};

#endif