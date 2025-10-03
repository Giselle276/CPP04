/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmaccha- <gmaccha-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/03 11:31:29 by gmaccha-          #+#    #+#             */
/*   Updated: 2025/10/03 11:31:43 by gmaccha-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog(void): Animal ("Dog")
{
	this->_brain = new Brain();
	std::cout << GREEN << "[Dog] default constructor called. Type: " << _type << RESET << std::endl;
}

Dog::Dog(const Dog &copy) : Animal(copy)
{
	this->_brain = new Brain(*copy._brain); // deep copy
	std::cout << GREEN << "[Dog] copy constructor called" << RESET << std::endl;
}

Dog &Dog::operator=(const Dog &copy)
{
	if (this != &copy)
	{
		Animal::operator=(copy);
		delete this->_brain;
		this->_brain = new Brain(*copy._brain);
	}
	std::cout << GREEN <<"Dog copy assignment operator called" << RESET << std::endl;
	return (*this);
}

Dog::~Dog(void)
{
	delete this->_brain;
	std::cout << RED << "Dog has been destroyed" << RESET <<std::endl;
}

Brain &Dog::getBrain(void) const
{
	return (*this->_brain);
}

void Dog::makeSound(void) const
{
	std::cout << YELLOW << "The dog says: woof woof woof" << RESET << std::endl;
}