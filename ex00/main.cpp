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

	std::cout << *b << std::endl;
	std::cout << *c << std::endl;

	try
	{
		(*c).incrementGrade();
	} catch (const Bureaucrat::GradeTooLowException& exception)
	{
		std::cerr << exception.what() << std::endl;
		std::cerr << "Current " << (*c).getName() << "'s grade: " << (*c).getGrade() << "." << std::endl;
	}

	try
	{
		Bureaucrat *d = new Bureaucrat("Bronson", 0);
		delete d;
	}
	catch (const Bureaucrat::GradeTooHighException &exception)
	{
		std::cerr << exception.what() << std::endl;
		std::cerr << "Unable to create bureaucrat." << std::endl;
	}

	delete b;
	delete c;
	return 0;
}
