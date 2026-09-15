/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedde-so <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/07 15:06:55 by pedde-so          #+#    #+#             */
/*   Updated: 2026/09/07 15:06:58 by pedde-so         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

const char* AForm::GradeTooLowException::what() const throw()
{
	return "Grade too low. Lowest grade: 150.";
}

const char* AForm::GradeTooHighException::what() const throw()
{
	return "Grade too high. Highest grade: 1.";
}

const char* AForm::GradeTooLowToSignException::what() const throw()
{
	return "Grade too low to sign form.";
}

const char* AForm::GradeTooLowToExecuteException::what() const throw()
{
	return "Grade too low to execute form.";
}

const char* AForm::NotSignedException::what() const throw()
{
	return "Form is not signed.";
}

const char* AForm::AlreadySignedException::what() const throw()
{
	return "Form is already signed.";
}

AForm::AForm(): _target("none"), _name("no_name"), _isSigned(false), _gradeRequiredToSign(1), _gradeRequiredToExecute(1)
{
}

AForm::~AForm()
{
}

AForm::AForm(const AForm& other)
    : _target(other._target),
      _name(other.getName()),
      _isSigned(other.getIsSigned()),
      _gradeRequiredToSign(other.getGradeRequiredToSign()),
      _gradeRequiredToExecute(other.getGradeRequiredToExecute())
{
}

AForm& AForm::operator=(const AForm& other)
{
    if (this != &other)
        _isSigned = other.getIsSigned();
    return *this;
}

AForm::AForm(const std::string& name, int gradeRequiredToSign, int gradeRequiredToExecute, const std::string& target): _target(target), _name(name), _isSigned(false), _gradeRequiredToSign(gradeRequiredToSign), _gradeRequiredToExecute(gradeRequiredToExecute)
{
	if ((_gradeRequiredToSign < 1) || (_gradeRequiredToExecute < 1))
		throw GradeTooHighException();
	if ((_gradeRequiredToSign > 150) || (_gradeRequiredToExecute > 150))
		throw GradeTooLowException();
}

void AForm::beSigned(const Bureaucrat& b)
{
	if (_isSigned)
		throw AlreadySignedException();
	if (_gradeRequiredToSign < b.getGrade())
		throw GradeTooLowToSignException();
	_isSigned = true;
}



std::string AForm::getName() const
{
	return _name;
}

bool AForm::getIsSigned() const
{
	return _isSigned;
}

int AForm::getGradeRequiredToSign() const
{
	return _gradeRequiredToSign;
}

int AForm::getGradeRequiredToExecute() const
{
	return _gradeRequiredToExecute;
}

void AForm::execute(Bureaucrat const & executor) const
{
	if (!_isSigned)
		throw NotSignedException();
	if (executor.getGrade() > _gradeRequiredToExecute)
		throw GradeTooLowToExecuteException();
	executeAction();
}

std::ostream& operator<<(std::ostream& stream, const AForm& f)
{
    stream << f.getName();
    if (f.getIsSigned())
	    stream << " is signed. ";
    else
	    stream << " is not signed. To sign it, you need " << (f).getGradeRequiredToSign() << " or higher grade. ";

    stream << "To execute, you need " << (f).getGradeRequiredToExecute() << " or higher grade.";
    return stream;
}
