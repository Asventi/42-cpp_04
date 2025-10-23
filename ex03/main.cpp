/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 14:19:57 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/23 14:19:57 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

#include "AMateria.hpp"
#include "MateriaSource.hpp"
#include "Ice.hpp"
#include "Character.hpp"

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"

#include "Cure.hpp"

TEST_CASE("tests")
{
	ICharacter	*c = new Character("jean");
	ICharacter	*v = new Character("victim");

	IMateriaSource	*ms = new MateriaSource();
	AMateria		*mice = new Ice();
	ms->learnMateria(mice);
	CHECK(reinterpret_cast<MateriaSource *>(ms)->inv()[0] == mice);
	c->equip(ms->createMateria("icedwqdq"));
	c->equip(ms->createMateria("ice"));
	CHECK(reinterpret_cast<Character *>(c)->inv()[0] != reinterpret_cast<MateriaSource *>(ms)->inv()[0]);
	c->equip(ms->createMateria("ice"));
	c->equip(ms->createMateria("ice"));
	c->equip(ms->createMateria("ice"));
	c->equip(ms->createMateria("ice"));
	AMateria	*tmp = reinterpret_cast<Character *>(c)->inv()[3];
	c->unequip(3);
	delete tmp;
	c->use(3, *v);
	c->use(2, *v);
	ms->learnMateria(new Cure());
	c->equip(ms->createMateria("cure"));
	c->use(3, *v);

	ms->learnMateria(NULL);
	c->equip(NULL);
	delete ms;
	delete c;
	delete v;
}