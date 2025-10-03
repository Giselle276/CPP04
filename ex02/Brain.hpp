/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmaccha- <gmaccha-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/03 11:44:46 by gmaccha-          #+#    #+#             */
/*   Updated: 2025/10/03 11:44:57 by gmaccha-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
#define BRAIN_HPP

#include "AAnimal.hpp"

class Brain
{
	private:
		std::string _ideas[100];
	public:
		Brain(void);
		Brain (Brain const &copy);
		Brain &operator=(const Brain &copy);
		~Brain();

		std::string const &getIdea(int const &index) const;
		void setIdea(std::string const &idea, int const &index);
};

#endif