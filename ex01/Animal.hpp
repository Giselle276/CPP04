/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmaccha- <gmaccha-@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 12:37:04 by gmaccha-          #+#    #+#             */
/*   Updated: 2025/09/29 12:59:33 by gmaccha-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>

# define GREEN	"\033[1;32m"
# define YELLOW	"\033[1;33m"
# define BLUE	"\033[1;34m"
# define CYAN	"\033[1;36m"
# define RESET	"\033[0m"
# define RED	"\033[1;31m"

class Animal
{
	protected:
		std::string _type;
	public:
		Animal(void);
		Animal(std::string const &type);
		Animal(const Animal &copy);
		Animal &operator=(const Animal &copy);
		virtual ~Animal(void);

		std::string const	getType(void) const;
		void				setType(std::string const &type);
		virtual Brain		&getBrain(void) const = 0;
		virtual void		makeSound(void)const;
};

#endif