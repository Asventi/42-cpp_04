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
#include "Dog.hpp"
#include "Cat.hpp"
#include "doctest.h"

TEST_CASE("Animal creation")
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

TEST_CASE("Brain tests")
{
	std::cout << "\n\n\n\n";
	Animal	*animals[10];

	for (int i = 0; i < 5; i++)
		animals[i] = new Cat();
	for (int i = 5; i < 10; i++)
		animals[i] = new Dog();
	for (int i = 0; i < 10; i++)
		delete animals[i];
}

TEST_CASE("Deep copy tests")
{
	std::cout << "\n\n\n\n";
	Dog	d;

	d.brain()->ideas[5] = "idee";
	Dog	d2(d);
	CHECK(d.brain()->ideas[5] == d2.brain()->ideas[5]);
	CHECK(d.brain() != d2.brain());
	d2.brain()->ideas[5] = "change";
	CHECK(d.brain()->ideas[5] != d2.brain()->ideas[5]);
	Dog d3;
	d3 = d2;
	CHECK(d3.brain()->ideas[5] == d2.brain()->ideas[5]);
	CHECK(d3.brain() != d2.brain());
	d3.brain()->ideas[5] = "change_again";
	CHECK(d3.brain()->ideas[5] != d2.brain()->ideas[5]);
}
