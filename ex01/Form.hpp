/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedde-so <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/13 16:24:06 by pedde-so          #+#    #+#             */
/*   Updated: 2026/09/15 11:27:46 by pdrlrnc          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_H
#define FORM_H

class Bureaucrat;

#include <iostream>
#include <string>
#include <exception>

class Form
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
	
		class AlreadySignedException: public std::exception {
			public:
				virtual const char* what() const throw();
		};

		Form();
		~Form();
		Form(const Form& other);
		Form& operator=(const Form& other);

		Form(const std::string& name, int gradeRequiredToSign, int gradeRequiredToExecute);
		std::string getName() const;
		bool getIsSigned() const;
		int getGradeRequiredToSign() const;
		int getGradeRequiredToExecute() const;
		void beSigned(Bureaucrat& b);
	private:
		const std::string _name;
		bool _isSigned;
		const int _gradeRequiredToSign;
		const int _gradeRequiredToExecute;


};

std::ostream& operator<<(std::ostream& stream, const Form& f);

#endif
