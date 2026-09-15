/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedde-so <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 12:58:58 by pedde-so          #+#    #+#             */
/*   Updated: 2026/09/15 10:50:25 by pdrlrnc          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

#include <ctime>
#include <cstdlib>

int main()
{
	//seed for random shenannigans, gotta do it here because it only has one-second resolution,
	//meaning basically if delegate this to a class and if I create two objects of that class in a row 
	//they get the same seed, meaning random sequences will be identical (or correlated)
	std::srand(std::time(NULL));

	const Bureaucrat* bronson = new Bureaucrat("Bronson", 2);
	Intern whoCares;
	AForm* robotic;
	AForm* shrubbery;
	AForm* presidential;
	AForm* cleaning;

	robotic = whoCares.makeForm("Robotomy request", "Basil");
	shrubbery = whoCares.makeForm("Shrubbery creation", "Bruno");
	presidential = whoCares.makeForm("Presidential pardon", "Bronson");
	bronson->signForm(*presidential);
	presidential->execute(*bronson);

	cleaning = whoCares.makeForm("Cleaning contract", "Baron");
	if (cleaning != NULL)
		delete cleaning;

	delete robotic;
	delete shrubbery;
	delete presidential;
	delete bronson;
	return 0;
}
