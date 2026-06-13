/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedde-so <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/13 16:24:06 by pedde-so          #+#    #+#             */
/*   Updated: 2026/06/13 16:24:07 by pedde-so         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_H
#define FORM_H

class Bureaucrat;

#include <iostream>

class Form
{
	public:
		Form();
		~Form();
		Form(const Form& other);
		Form& operator=(const Form& other);

		Form(std::string name, int gradeRequiredToSign, int gradeRequiredToExecute);
		std::string getName() const;
		bool getIsSigned() const;
		int getGradeRequiredToSign() const;
		int getGradeRequiredToExecute() const;
		void beSigned(Bureaucrat b);
	private:
		const std::string _name;
		bool _isSigned;
		const int _gradeRequiredToSign;
		const int _gradeRequiredToExecute;


};

std::ostream& operator<<(std::ostream& stream, const Form& f);

#endif
