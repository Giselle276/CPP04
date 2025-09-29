/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmaccha- <gmaccha-@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 12:54:13 by gmaccha-          #+#    #+#             */
/*   Updated: 2025/09/29 12:54:40 by gmaccha-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal(void): _type("(undefined)")
{
    std::cout << CYAN << "[Animal] constructed with default constructor" << RESET << std::endl;
}

Animal::Animal(std::string const &type): _type(type)
{
    std::cout << CYAN << "[Animal] " << this->_type << " has been constructed" << RESET << std::endl;
}

Animal::Animal(const Animal &copy)
{
    *this = copy;
    std::cout << CYAN <<"Animal copy constructor called" << RESET <<std::endl;
}

Animal &Animal::operator=(const Animal &copy)
{
    if (this != &copy)
    {
        _type = copy.getType();
    }
    std::cout << CYAN <<"[Animal] copy assignment operator called" << RESET <<std::endl;
    return (*this);
}

Animal::~Animal(void)
{
    std::cout << RED << "An Animal of type: " << _type << " has been destroyed" << RESET << std::endl;
}

std::string const &Animal::getType(void) const
{
    return (this->_type);
}

void Animal::setType(const std::string &type)
{
    this->_type =  type;
}

void Animal::makeSound(void) const
{
    std::cout << "An animal has made a sound" << std::endl;
}