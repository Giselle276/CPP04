/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmaccha- <gmaccha-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 13:22:05 by gmaccha-          #+#    #+#             */
/*   Updated: 2025/09/25 13:50:26 by gmaccha-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    const Animal    *a = new Animal();
    const Animal    *d = new Dog();
    const Animal    *c = new Cat();

    std::cout << d->getType() << std::endl;
    std::cout << c->getType() << std::endl;

    d->makeSound();
    c->makeSound();
    a->makeSound();

    delete a;
    delete d;
    delete c;

    const WrongAnimal   *wa = new WrongAnimal();
    const WrongAnimal   *wc = new WrongCat();

    std::cout << wc->getType() << std::endl;

    wc->makeSound();
    wa->makeSound();

    delete wa;
    delete wc;
    
    return 0;
}