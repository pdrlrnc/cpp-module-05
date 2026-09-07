/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedde-so <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/07 15:07:15 by pedde-so          #+#    #+#             */
/*   Updated: 2026/09/07 15:07:15 by pedde-so         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_H
#define AFORM_H

class Bureaucrat;

#include <iostream>
#include <string>
#include <exception>

class AForm
{
	public:
		class GradeTooHighException: public std::exception {
			public:
				virtual const char* what() const throw();
		};

		class GradeTooLowException: public std::exception {
			public:
				virtual const char* what() const throw();
		};

		class NotSignedException: public std::exception {
			public:
				virtual const char* what() const throw();
		};

		AForm();
		virtual ~AForm();
		AForm(const AForm& other);
		AForm& operator=(const AForm& other);

		AForm(std::string name, int gradeRequiredToSign, int gradeRequiredToExecute);
		virtual std::string getName() const;
		virtual bool getIsSigned() const;
		virtual int getGradeRequiredToSign() const;
		virtual int getGradeRequiredToExecute() const;
		virtual void beSigned(Bureaucrat b);
		virtual bool canExecute(Bureaucrat const & b) const;
		virtual void execute(Bureaucrat const & executor) const = 0;
	private:
		const std::string _name;
		bool _isSigned;
		const int _gradeRequiredToSign;
		const int _gradeRequiredToExecute;

};

std::ostream& operator<<(std::ostream& stream, const AForm& f);

#endif
