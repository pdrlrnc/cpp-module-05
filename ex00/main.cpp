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
	Bureaucrat *b = new Bureaucrat("Bruno", 150);
	Bureaucrat *c = new Bureaucrat("Basil", 1);

	std::cout << *b << std::endl;
	std::cout << *c << std::endl;

	try
	{
		std::cout << "About to increment Basil's grade, currently at 1." << std::endl;
		(*c).incrementGrade();
	} catch (const Bureaucrat::GradeTooHighException& exception)
	{
		std::cerr << exception.what() << std::endl;
		std::cerr << "Current " << (*c).getName() << "'s grade: " << (*c).getGrade() << "." << std::endl;
	}

	try 
	{
		std::cout << "About to decrement Bruno's grade. Currently at 150." << std::endl;
		(*b).decrementGrade();
	} catch (const Bureaucrat::GradeTooLowException& exception)
	{
		std::cerr << exception.what() << std::endl;
		std::cerr << "Current " << (*b).getName() << "'s grade: " << (*b).getGrade() << "." << std::endl;
	}

	try
	{
		
		std::cout << "About to create new Bureaucrat (Bronson) with grade 0." << std::endl;
		Bureaucrat *d = new Bureaucrat("Bronson", 0);
		delete d;
	}
	catch (const Bureaucrat::GradeTooHighException &exception)
	{
		std::cerr << exception.what() << std::endl;
		std::cerr << "Unable to create bureaucrat." << std::endl;
	}

	Bureaucrat *e = new Bureaucrat(*b);

	delete b;
	delete c;
	delete e;
	return 0;
}
