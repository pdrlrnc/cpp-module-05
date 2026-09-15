/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedde-so <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/07 15:07:15 by pedde-so          #+#    #+#             */
/*   Updated: 2026/09/15 11:48:18 by pdrlrnc          ###   ########.fr       */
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

		class GradeTooLowToSignException: public AForm::GradeTooLowException {
			public:
				virtual const char* what() const throw();
		};

		class GradeTooLowToExecuteException: public AForm::GradeTooLowException {
			public:
				virtual const char* what() const throw();
		};

		class NotSignedException: public std::exception {
			public:
				virtual const char* what() const throw();
		};

		class AlreadySignedException: public std::exception {
			public:
				virtual const char* what() const throw();
		};

		AForm();
		virtual ~AForm();
		AForm(const AForm& other);
		AForm& operator=(const AForm& other);

		AForm(const std::string& name, int gradeRequiredToSign, int gradeRequiredToExecute, const std::string& target);
		std::string getName() const;
		bool getIsSigned() const;
		int getGradeRequiredToSign() const;
		int getGradeRequiredToExecute() const;
		void beSigned(const Bureaucrat& b);
		void execute(Bureaucrat const & executor) const;
	protected:
		virtual void executeAction() const = 0;
		const std::string _target;
	private:
		const std::string _name;
		bool _isSigned;
		const int _gradeRequiredToSign;
		const int _gradeRequiredToExecute;

};

std::ostream& operator<<(std::ostream& stream, const AForm& f);

#endif
