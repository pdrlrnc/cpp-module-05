#include "Intern.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

std::string Intern::_forms[3] = {
	"presidential pardon",
	"robotomy request",
	"shrubbery creation"
};

Intern::Intern() {}

Intern::~Intern() {}

//nothing to copy, Interns have no attributes because they are stinky Interns
Intern::Intern(const Intern& other)
{
	(void)other;
}
Intern& Intern::operator=(const Intern& other)
{
	(void)other;
	return *this;
}

AForm* Intern::createForm(const std::string& name, const std::string& target) const
{
	int i = 0;
	while (i < 3)
	{
		if (name == _forms[i])
			break;
		i++;
	}

	switch (i)
	{
		case 0:
			return new PresidentialPardonForm(target);
		case 1:
			return new RobotomyRequestForm(target);
		case 2:
			return new ShrubberyCreationForm(target);
		default:
			throw UnknownFormException();
	}
}

AForm* Intern::makeForm(const std::string& name, const std::string& target)
{
	try
	{
		AForm* result = createForm(name, target);
		std::cout << "Intern creates " << name << std::endl;
		return result;
	}
	catch (const UnknownFormException& e)
	{
		std::cout << "Intern doesn't know how to create " << name << " because " << e.what() << ". What a pitiful existence..." << std::endl;
		return NULL;
	}
}

const char* Intern::UnknownFormException::what() const throw()
{
	return "the form doesn't exist.";
}

std::ostream& operator<<(std::ostream& stream, const Intern& i)
{
	(void)i;
	stream << "This is just an intern. Nothing remarkable about it.....";
	return stream;
}
