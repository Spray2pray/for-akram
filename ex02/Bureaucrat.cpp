/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbamatra <mbamatra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 19:04:46 by mbamatra          #+#    #+#             */
/*   Updated: 2025/08/03 17:18:46 by mbamatra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
    return ("Grade Too Low!\n");
}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
    return ("Grade Too High!\n");
}

Bureaucrat::Bureaucrat(std::string name, int grade)
{
    if (grade > 150)
    throw (GradeTooLowException());
    if (grade < 1)
    throw (GradeTooHighException());
    _grade = grade;
    _name = name;
    std::cout << "Bureaucrat Constructor Called" << std::endl;
}

Bureaucrat::Bureaucrat()
{
    _grade = 50;
    _name = "Default name";
}

Bureaucrat::~Bureaucrat() {};

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other)
{
    if (this == &other)
        return *this;
    this->_grade = other._grade;
    this->_name = other._name;
    return(*this);
}

Bureaucrat::Bureaucrat(const Bureaucrat &other)
{
    *this = other;
}

std::string Bureaucrat::getName() const
{
    return(_name);
}

int Bureaucrat::getGrade() const
{
    return(_grade);
}

void Bureaucrat::incrementGrade()
{
    if (_grade <= 1)
    throw (GradeTooHighException());
    _grade--;
}

void Bureaucrat::decrementGrade()
{
    if (_grade >= 150)
    throw (GradeTooLowException());
    _grade++;
}

std::ostream& operator<<(std::ostream& out, const Bureaucrat& b)
{
    out << b.getName() << ", bureaucrat grade " << b.getGrade() << std::endl;
    return(out);
}

void Bureaucrat::signForm(AForm &form)
{
    try 
    {
        form.beSigned(*this);
        std::cout << _name << " signed " << form.GetName() << std::endl;
    }
    catch (AForm::GradeTooLowException &e)   
    {
        std::cout << _name << " couldn't sign " << form.GetName() << " because the grade is too low." << std::endl;
    }
}

void Bureaucrat::executeForm(AForm const & form) const
{
    try
    {
        form.execute(*this);
        std::cout << _name << " executed " << form.GetName() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cout << _name << " cannot execute " << form.GetName() << ": " << e.what();
    }
}