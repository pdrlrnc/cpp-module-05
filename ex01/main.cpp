/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedde-so <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 12:58:58 by pedde-so          #+#    #+#             */
/*   Updated: 2026/03/12 12:58:59 by pedde-so         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main()
{
	Bureaucrat *b = new Bureaucrat("Bruno", 10);
	Bureaucrat *c = new Bureaucrat("Basil", 150);
	Bureaucrat *d = new Bureaucrat("Bronson", 4);

	std::cout << *b << std::endl;
	std::cout << *c << std::endl;
	std::cout << *d << std::endl;

	Form *f = new Form("Tax returns", 9, 4);
	std::cout << *f << std::endl;

	(*b).signForm(*f);
	std::cout << *f << std::endl;


	(*d).signForm(*f);
	std::cout << *f << std::endl;



	delete f;
	delete b;
	delete c;
	delete d;
	return 0;
}
