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
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
	//seed for random shenannigans, gotta do it here because it only has one-second resolution,
	//meaning basically if delegate this to a class and if I create two objects of that class in a row 
	//they get the same seed, meaning random sequences will be identical (or correlated)
	std::srand(std::time(NULL));

	Bureaucrat *b = new Bureaucrat("Bruno", 10);
	Bureaucrat *c = new Bureaucrat("Basil", 150);
	Bureaucrat *d = new Bureaucrat("Bronson", 4);

	std::cout << *b << std::endl;
	std::cout << *c << std::endl;
	std::cout << *d << std::endl;


	ShrubberyCreationForm *s = new ShrubberyCreationForm("tree");
	std::cout << *s << std::endl;

	RobotomyRequestForm *r = new RobotomyRequestForm(b->getName());
	std::cout << *r << std::endl;

	PresidentialPardonForm *p = new PresidentialPardonForm(d->getName());
	std::cout << *p << std::endl;

	try {
	(*b).signForm(*s);

	(*b).executeForm(*s);


	(*b).signForm(*r);
	(*d).executeForm(*r);
	(*d).executeForm(*p);
	(*d).signForm(*p);
	(*d).executeForm(*p);
	} catch (AForm::GradeTooLowException *)
	{
	}
	delete s;
	delete p;
	delete r;
	delete b;
	delete c;
	delete d;
	return 0;
}
