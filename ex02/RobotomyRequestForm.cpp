/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedde-so <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/07 17:37:44 by pedde-so          #+#    #+#             */
/*   Updated: 2026/09/07 17:37:46 by pedde-so         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : AForm("Shrubbery Creation Form", 72, 45) 
{
}

RobotomyRequestForm::RobotomyRequestForm(std::string target) : AForm("Shrubbery Creation Form", 72, 45), _target(target)
{
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other) : AForm(other), _target(other._target)
{
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& other)
{
	AForm::operator=(other);
	return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm()
{
}

void RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
	if (canExecute(executor))
	{
		std::cout << "*SCREECHING ROBOT NOISES BRRRRRRRR BZZZZZZZZZZZ BVVVVVVVVVVV*" << std::endl;
		if (std::rand() % 2 == 0) {
			std::cout << _target << " has been successfully robotomized!" << std::endl;
		}
		else
		{
			std::cout << "Robotomy on " << _target << " failed. Try again!" << std::endl;
		}
	}
	else 
		throw GradeTooLowException();
}
