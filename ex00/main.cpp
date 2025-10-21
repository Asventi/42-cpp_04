/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pjarnac <pjarnac@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:07:16 by pjarnac           #+#    #+#             */
/*   Updated: 2025/10/17 17:07:16 by pjarnac          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN

#include "Animal.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "doctest.h"

TEST_CASE("Animal")
{
	Animal	*meta = new Animal();
	Animal	*c = new Cat();
	Animal	*d = new Dog();

	meta->makeSound();
	c->makeSound();
	d->makeSound();

	delete meta;
	delete c;
	delete d;
}

TEST_CASE("Wrong Animal")
{
	WrongAnimal	*meta = new WrongAnimal();
	WrongAnimal	*c = new WrongCat();


	meta->makeSound();
	c->makeSound();

	delete meta;
	delete c;
}