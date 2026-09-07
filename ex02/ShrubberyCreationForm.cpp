/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedde-so <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/07 14:46:08 by pedde-so          #+#    #+#             */
/*   Updated: 2026/09/07 14:46:10 by pedde-so         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("Shrubbery Creation Form", 145, 137) 
{
}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : AForm("Shrubbery Creation Form", 145, 137), _target(target)
{
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other) : AForm(other), _target(other._target)
{
}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other)
{
	AForm::operator=(other);
	return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
}

void ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
	if (canExecute(executor))
	{
		std::ofstream file((_target + "_shrubbery").c_str());
		
		if (file.is_open())
		{
			file << "       _-_" << std::endl
			     << "    /~~   ~~\\" << std::endl
			     << " /~~         ~~\\" << std::endl
			     << "{               }" << std::endl
			     << " \\  _-     -_  /" << std::endl
			     << "   ~  \\\\ //  ~" << std::endl
			     << "_- -   | | _- _" << std::endl
			     << "  _ -  | |   -_" << std::endl
			     << "      // \\\\" << std::endl;
		}
		else
			std::cerr << "Failed to open file" << std::endl;
	}
	else 
		throw GradeTooLowException();
}
