#ifndef INTERN_H
#define INTERN_H

#include <string>
#include <exception>
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"

class Intern
{
	public:
		class UnknownFormException : public std::exception {
			public:
				virtual const char* what() const throw();
		};

		Intern();
		~Intern(); 
		Intern(const Intern& other);
		Intern& operator=(const Intern& other);
		AForm* makeForm(const std::string& name, const std::string& target);
	private:
		static std::string _forms[3];
		AForm* createForm(const std::string& name, const std::string& target) const;

};
std::ostream& operator<<(std::ostream& os, const Intern& b);

#endif
