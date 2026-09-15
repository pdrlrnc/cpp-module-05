/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedde-so <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/13 14:28:37 by pedde-so          #+#    #+#             */
/*   Updated: 2026/09/15 10:54:58 by pdrlrnc          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
	return "Grade too high. Highest possible grade: 1.";
}


const char* Bureaucrat::GradeTooLowException::what() const throw()
{

	return "Grade too low. Lowest possible grade: 150.";
}

Bureaucrat::Bureaucrat(): _name("no_name"), _grade(1)
{
}

Bureaucrat::~Bureaucrat()
{
}

Bureaucrat::Bureaucrat(const Bureaucrat& other) : _name(other._name), _grade(other._grade)
{
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other)
{
	//since _name is const i can't reassign it. so sad :(
	if (this != &other) {
		_grade = other._grade;
	}
	return *this;
}

Bureaucrat::Bureaucrat(const std::string& name, int grade) : _name(name), _grade(grade)
{
	if (grade > 150)
		throw GradeTooLowException();
	if (grade < 1)
		throw GradeTooHighException();
}

std::string Bureaucrat::getName() const
{
	return _name;
}

int Bureaucrat::getGrade() const
{
	return _grade;
}

void Bureaucrat::incrementGrade()
{
	if (_grade == 1)
		throw GradeTooHighException();
	_grade--;
}

void Bureaucrat::decrementGrade()
{
	if (_grade == 150)
		throw GradeTooLowException();
	_grade++;
}

std::ostream& operator<<(std::ostream& stream, const Bureaucrat& b)
{
    stream << b.getName() << ", bureaucrat grade " << b.getGrade() << ".";
    return stream;
}

void Bureaucrat::executeForm(AForm const & form) const
{
	try {
		form.execute(*this);
		std::cout << _name << " executed " << form.getName() << "." << std::endl;
	} catch (const AForm::GradeTooLowToExecuteException & e)
	{
		std::cout << _name << " couldn't execute " << form.getName() << " because " << _name << "'s grade ("
			<< _grade << ") isn't high enough to execute the form's required grade ("
			<< form.getGradeRequiredToExecute() << ")." << std::endl;

	}
	catch (const AForm::NotSignedException & e)
	{
		std::cout << _name << " couldn't execute " << form.getName() << " because it isn't signed." << std::endl;
	}
	catch (const std::runtime_error & e)
	{
		std::cout << _name << " couldn't execute " << form.getName() << " because " << e.what() << std::endl;
	}
}

void Bureaucrat::signForm(AForm& f) const
{
	try {
		f.beSigned(*this);
		std::cout << _name << " signed " << f.getName() << "." << std::endl;
	} catch (const AForm::GradeTooLowToSignException & e)
	{
		std::cout << _name << " couldn't sign " << f.getName() << " because " << _name << "'s grade ("
			<< _grade << ") isn't high enough to sign the form's required grade ("
			<< f.getGradeRequiredToSign() << ")." << std::endl;

	} catch (const AForm::AlreadySignedException & e)
	{
		std::cout << _name << " couldn't sign " << f.getName() << " because it is already signed." << std::endl;
	}

}
