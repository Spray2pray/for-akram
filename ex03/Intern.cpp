/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbamatra <mbamatra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 18:27:45 by mbamatra          #+#    #+#             */
/*   Updated: 2025/08/03 18:40:32 by mbamatra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
Intern::Intern() {}

Intern::Intern(const Intern &other) 
{
    *this = other;
}
Intern &Intern::operator=(const Intern &other) 
{
    if (this != &other) 
    {
        // No specific members to copy, as Intern has no state
        // This is just to satisfy the rule of three
    }
    return *this;
}
Intern::~Intern() {}

AForm *Intern::makeForm(std::string formName, std::string target) const 
{
    const std::string formNames[] = {"shrubbery creation", "robotomy request", "presidential pardon"};
    AForm *(Intern::*formCreators[])(std::string) const = {
        &Intern::createShrubberyForm,
        &Intern::createRobotomyForm,
        &Intern::createPresidentialForm
    };
    for (int i = 0; i < 3; ++i) 
    {
        if (formName == formNames[i]) 
        {
            std::cout << "Intern creates " << formNames[i] << " form." << std::endl;
            return (this->*formCreators[i])(target);
        }
    }
    throw UnknownFormException();
}

AForm *Intern::createShrubberyForm(std::string target) const 
{
    return new ShrubberyCreationForm(target);
}

AForm *Intern::createRobotomyForm(std::string target) const 
{
    return new RobotomyRequestForm(target);
}

AForm *Intern::createPresidentialForm(std::string target) const 
{
    return new PresidentialPardonForm(target);
}

const char *Intern::UnknownFormException::what() const throw() {
    return "Unknown form type!";
}
std::ostream& operator<<(std::ostream& out, const Intern& intern) {
    out << "Intern object at " << &intern;
    return out;
}