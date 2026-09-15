/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedde-so <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/13 16:34:08 by pedde-so          #+#    #+#             */
/*   Updated: 2026/09/15 11:27:56 by pdrlrnc          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"

const char* Form::GradeTooLowException::what() const throw()
{
	return "Grade too low to sign form.";
}

const char* Form::GradeTooHighException::what() const throw()
{
	return "Grade too high to sign form.";
}

const char* Form::AlreadySignedException::what() const throw()
{
	return "Form is already signed!";
}

Form::Form(): _name("no_name"), _isSigned(false), _gradeRequiredToSign(1), _gradeRequiredToExecute(1)
{
}

Form::~Form()
{
}

Form::Form(const Form& other)
    : _name(other.getName()),
      _isSigned(other.getIsSigned()),
      _gradeRequiredToSign(other.getGradeRequiredToSign()),
      _gradeRequiredToExecute(other.getGradeRequiredToExecute())
{
}

Form& Form::operator=(const Form& other)
{
    if (this != &other)
        _isSigned = other.getIsSigned();
    return *this;
}

Form::Form(const std::string& name, int gradeRequiredToSign, int gradeRequiredToExecute): _name(name), _isSigned(false), _gradeRequiredToSign(gradeRequiredToSign), _gradeRequiredToExecute(gradeRequiredToExecute)
{
	if ((_gradeRequiredToSign < 1) || (_gradeRequiredToExecute < 1))
		throw GradeTooHighException();
	if ((_gradeRequiredToSign > 150) || (_gradeRequiredToExecute > 150))
		throw GradeTooLowException();
}

std::string Form::getName() const
{
	return _name;
}

bool Form::getIsSigned() const
{
	return _isSigned;
}

int Form::getGradeRequiredToSign() const
{
	return _gradeRequiredToSign;
}

int Form::getGradeRequiredToExecute() const
{
	return _gradeRequiredToExecute;
}


void Form::beSigned(Bureaucrat& b)
{
	if (_isSigned)
		throw AlreadySignedException();
	if (_gradeRequiredToSign < b.getGrade())

		throw GradeTooLowException();
	_isSigned = true;
}

std::ostream& operator<<(std::ostream& stream, const Form& f)
{
    stream << f.getName();
    if (f.getIsSigned())
	    stream << " is signed. ";
    else
	    stream << " is not signed. To sign it, you need " << (f).getGradeRequiredToSign() << " or higher grade. ";

    stream << "To execute, you need " << (f).getGradeRequiredToExecute() << " or higher grade.";
    return stream;
}
