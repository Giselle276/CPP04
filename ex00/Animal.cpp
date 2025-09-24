/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmaccha- <gmaccha-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 13:38:13 by gmaccha-          #+#    #+#             */
/*   Updated: 2025/09/24 13:44:27 by gmaccha-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Animal.hpp"

Animal::Animal(void): _type("(undefined)")
{
	std::cout << CYAN << "[Animal] constructed with default constructor" << RESET << std::endl;
}

Animal::Animal(std::string const &type): _type(type)
{
	std::cout << CYAN << "[Animal] " << this->_type << "has been constructed" << RESET << std::endl;
}

Animal::Animal(const Animal &copy)
{
	*this=copy;
	std::cout << CYAN <<"Animal copy constructor called" << RESET <<std::endl;
	
}

Animal &Animal